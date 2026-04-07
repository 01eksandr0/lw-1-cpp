#pragma once

#include "TextString.h"

#include <cstddef>
#include <optional>
#include <vector>

namespace textmodel {

class TextContainer {
public:
    void AddLine(const TextString& line);
    void AddLine(TextString&& line);

    bool RemoveLineAt(std::size_t index);

    void Clear() noexcept;

    std::optional<TextString> LargestLine() const;

    double DigitPercentageInText() const;

    std::size_t TotalCharCount() const;

    std::size_t LineCount() const noexcept { return lines_.size(); }

    const TextString& LineAt(std::size_t index) const;

private:
    std::vector<TextString> lines_;
};

} 
