namespace TextModel;

/// <summary>Рядок з обчисленням цифрових характеристик.</summary>
public sealed class TextString : IDigitAnalyzer
{
    private readonly string _value;

    public TextString(string value = "")
    {
        _value = value;
    }

    public string Text => _value;

    public int CharCount => _value.Length;

    public int CountDigits()
    {
        return _value.Count(char.IsDigit);
    }

    public double DigitPercentage()
    {
        if (_value.Length == 0)
        {
            return 0.0;
        }

        return 100.0 * CountDigits() / (double)_value.Length;
    }
}
