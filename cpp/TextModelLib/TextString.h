#pragma once

#include "IDigitAnalyzer.h"

#include <string>

namespace textmodel {

class TextString : public IDigitAnalyzer {
public:
    explicit TextString(std::string value = {});

    const std::string& Text() const noexcept { return value_; }

    std::size_t CharCount() const noexcept override;
    std::size_t CountDigits() const override;
    double DigitPercentage() const override;

private:
    std::string value_;
};

}  
