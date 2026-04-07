#pragma once

#include <cstddef>

namespace textmodel {

/// Інтерфейс для аналізу наявності та частки цифр у послідовності символів.
class IDigitAnalyzer {
public:
    virtual ~IDigitAnalyzer() = default;

    /// Загальна кількість символів (довжина).
    virtual std::size_t CharCount() const = 0;

    /// Кількість символів-цифр (0–9).
    virtual std::size_t CountDigits() const = 0;

    /// Відсоток цифр відносно всіх символів; для порожнього — 0.0.
    virtual double DigitPercentage() const = 0;
};

} 
