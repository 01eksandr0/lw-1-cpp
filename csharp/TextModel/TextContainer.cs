namespace TextModel;

/// <summary>Абстракція тексту як послідовності рядків.</summary>
public sealed class TextContainer
{
    private readonly List<TextString> _lines = [];

    public IReadOnlyList<TextString> Lines => _lines;

    public void AddLine(TextString line)
    {
        ArgumentNullException.ThrowIfNull(line);
        _lines.Add(line);
    }

    public bool RemoveLineAt(int index)
    {
        if (index < 0 || index >= _lines.Count)
        {
            return false;
        }

        _lines.RemoveAt(index);
        return true;
    }

    public void Clear() => _lines.Clear();

    public TextString? LargestLine()
    {
        if (_lines.Count == 0)
        {
            return null;
        }

        TextString? best = _lines[0];
        foreach (var line in _lines.Skip(1))
        {
            if (line.CharCount > best.CharCount)
            {
                best = line;
            }
        }

        return best;
    }

    public double DigitPercentageInText()
    {
        int digits = 0;
        int chars = 0;
        foreach (var line in _lines)
        {
            digits += line.CountDigits();
            chars += line.CharCount;
        }

        if (chars == 0)
        {
            return 0.0;
        }

        return 100.0 * digits / (double)chars;
    }

    public int TotalCharCount() => _lines.Sum(l => l.CharCount);

    public int LineCount => _lines.Count;

    public TextString LineAt(int index) => _lines[index];
}
