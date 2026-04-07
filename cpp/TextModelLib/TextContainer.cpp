#include "TextContainer.h"

#include <cstddef>

namespace textmodel {

void TextContainer::AddLine(const TextString& line) {
    lines_.push_back(line);
}

void TextContainer::AddLine(TextString&& line) {
    lines_.push_back(std::move(line));
}

bool TextContainer::RemoveLineAt(std::size_t index) {
    if (index >= lines_.size()) {
        return false;
    }
    lines_.erase(lines_.begin() + static_cast<std::ptrdiff_t>(index));
    return true;
}

void TextContainer::Clear() noexcept {
    lines_.clear();
}

std::optional<TextString> TextContainer::LargestLine() const {
    if (lines_.empty()) {
        return std::nullopt;
    }
    std::size_t best = 0;
    std::size_t bestLen = lines_[0].CharCount();
    for (std::size_t i = 1; i < lines_.size(); ++i) {
        const std::size_t len = lines_[i].CharCount();
        if (len > bestLen) {
            bestLen = len;
            best = i;
        }
    }
    return lines_[best];
}

double TextContainer::DigitPercentageInText() const {
    std::size_t digits = 0;
    std::size_t chars = 0;
    for (const TextString& line : lines_) {
        digits += line.CountDigits();
        chars += line.CharCount();
    }
    if (chars == 0) {
        return 0.0;
    }
    return 100.0 * static_cast<double>(digits) / static_cast<double>(chars);
}

std::size_t TextContainer::TotalCharCount() const {
    std::size_t sum = 0;
    for (const TextString& line : lines_) {
        sum += line.CharCount();
    }
    return sum;
}

const TextString& TextContainer::LineAt(std::size_t index) const {
    return lines_.at(index);
}

} 
