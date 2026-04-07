#include "TextString.h"

#include <cctype>

namespace textmodel {

TextString::TextString(std::string value) : value_(std::move(value)) {}

std::size_t TextString::CharCount() const noexcept {
    return value_.size();
}

std::size_t TextString::CountDigits() const {
    std::size_t n = 0;
    for (unsigned char ch : value_) {
        if (std::isdigit(static_cast<int>(ch)) != 0) {
            ++n;
        }
    }
    return n;
}

double TextString::DigitPercentage() const {
    const std::size_t total = CharCount();
    if (total == 0) {
        return 0.0;
    }
    return 100.0 * static_cast<double>(CountDigits()) / static_cast<double>(total);
}

} 
