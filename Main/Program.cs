using System;
using StringLibrary;

class Program
{
    static void Main()
    {
        Console.Write("Enter string: ");
        string input = Console.ReadLine();

        AlphaString myStr = new AlphaString(input);

        Console.WriteLine($"Original: {myStr.Value}");
        Console.WriteLine($"Length: {myStr.GetLength()}");

        myStr.ShiftRight();
        Console.WriteLine($"Shifted: {myStr.Value}");
        Console.WriteLine($"New length: {myStr.GetLength()}");
    }
}