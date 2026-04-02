using System;

namespace StringLibrary
{
    public class BaseString
    {
        protected string _value;
        public BaseString() { _value = string.Empty; }
        public BaseString(string val) { _value = val; }
        public BaseString(BaseString other) { _value = other._value; }
        public string Value => _value;
        public int GetLength() => _value.Length;
    }

        
    public class AlphaString : BaseString
    {
        public AlphaString() : base() { }
        public AlphaString(string val) : base(val) { }
        public void ShiftRight()
        {
            if (_value.Length > 1)
            {
                _value = _value[^1] + _value[..^1];
            }
        }
    }
}