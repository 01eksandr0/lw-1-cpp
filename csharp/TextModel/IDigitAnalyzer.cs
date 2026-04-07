namespace TextModel;

/// <summary>Інтерфейс для аналізу наявності та частки цифр у послідовності символів.</summary>
public interface IDigitAnalyzer
{
    int CharCount { get; }
    int CountDigits();
    double DigitPercentage();
}
