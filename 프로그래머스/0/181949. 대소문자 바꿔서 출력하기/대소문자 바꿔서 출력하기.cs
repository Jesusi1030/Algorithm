using System;

public class Example
{
    public static void Main()
    {
        String s = Console.ReadLine() ?? "";
        
        for(int i = 0; i < s.Length; i++) {
            
            char c = s[i];
            if(char.IsUpper(c)) {
                Console.Write(char.ToLower(c));
            }
            else {
                Console.Write(char.ToUpper(c));
            }
        }

    }
}