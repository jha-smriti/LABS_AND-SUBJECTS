#include<stdio.h>
main()
void LastChar(string str)
printf
{
 
    // Now, last word is also followed by a space
    str = str + " ";
    for (int i = 1; i < str.length(); i++) {
 
        // If current character is a space
        if (str[i] == ' ')
 
            // Then previous character must be
            // the last character of some word
            cout << str[i - 1] << " ";
    }
}
 
// Driver code
int main()
{
    string str = "Geeks for Geeks";
    printLastChar(str);
}