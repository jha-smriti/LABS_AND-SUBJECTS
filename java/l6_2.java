/*
-Write a program to perform following operations on user entered strings and
a character –
i) Change the case of the string
ii) Reverse the string
iii) Compare two strings
iv) Insert one string into another string
v) Convert the string to upper case and lower case
vi) Check whether the character is present in the string and at which position
vii) Check whether the string is palindrome or not.
viii) Check the number of word, vowel and consonant in the string
 */
import java.util.Scanner;

public class l6_2 {
    public static void main(String[] args) {
        String s;
        Scanner sc = new Scanner(System.in);
        System.out.println("enter the string:");
        s = sc.nextLine();

        //change case of string
        StringBuffer buff = new StringBuffer();
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            if (Character.isTitleCase(c) || Character.isUpperCase(c)) {
                c = Character.toLowerCase(c);
            } else {
                c = Character.toUpperCase(c);
            }
            buff.append(c);
        }

        System.out.println("the string after changing the case is:\n" + buff);

        //reverse the string
        StringBuilder str = new StringBuilder(s);
        str.reverse();
        System.out.println("the string after reverse is:\n" + str);

        //compare two strings
        String p;
        System.out.println("enter 2nd string to compare:");
        p = sc.nextLine();
        int x = s.compareTo(p);
        System.out.println("the difference in ASCII values of these strings is:" + x);

        //insert one string to another
        String q;
        System.out.println("enter 2nd string to insert:");
        q = sc.nextLine();
        System.out.println("the strings after insertion are:" + s.concat(q));

        //uppercase and lowercase
        System.out.println("uppercase : " + s.toUpperCase());
        System.out.println("lowercase : " + s.toLowerCase());

        //character at position
        char a;
        System.out.println("enter the character to find:");
        a = sc.next().charAt(0);
        int index = -1;
        for (int i = 0; i < s.length(); i++) {
            if (a == s.charAt(i)) {
                index = i;
                break;
            }
        }
        if (index != -1)
            System.out.println("the character is found at index " + index);
        else
            System.out.println("character not found");

        //palindrome
        String reverseStr = "";
        for (int i = (s.length() - 1); i >= 0; --i) {
            reverseStr = reverseStr + s.charAt(i);
        }

        if (s.toLowerCase().equals(reverseStr.toLowerCase())) {
            System.out.println(s + " is a Palindrome String.");
        } else {
            System.out.println(s + " is not a Palindrome String.");
        }

        //number of vowels,consonants and words
        int v=0,w=1,c=0;
        for(int i=0;i<s.length();i++)
        {
            if(s.charAt(i)=='a'||s.charAt(i)=='A'||s.charAt(i)=='e'||s.charAt(i)=='E'||s.charAt(i)=='i'||s.charAt(i)=='I'||s.charAt(i)=='o'||s.charAt(i)=='O'||s.charAt(i)=='u'||s.charAt(i)=='U')
                v++;
            else if(s.charAt(i)=='\0'||s.charAt(i)==' ')
                w++;
            else
                c++;
        }
        System.out.println("number of vowels:"+v);
        System.out.println("number of consonants:"+c);
        System.out.println("number of words:"+w);
    }
}