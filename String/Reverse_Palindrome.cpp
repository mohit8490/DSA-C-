#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main(){

    // ************************************************************************************************************************************************
    // ***************************************  LEETCODE (344).(easy)  Reverse String) ***************************************************************
    // *****************************************************************************************************************************

    // 1.  using vector
    // vector<char> charArray1 = {'m', 'o', 'h', 'i', 't'};
    // int n1 = charArray1.size();
    // int st = 0;
    // int end = n1 - 1;
    // while (st < end)
    // {
    //     swap(charArray1[st], charArray1[end]);
    //     st++;
    //     end--;
    // }
    // for (int i = 0; i < n1; i++)
    // {
    //     cout << charArray1[i];
    // }
    // cout << endl;

    // // 2. using string
    // string str;
    // cout << "Enter the string = ";
    // getline(cin, str);
    // int n2 = str.length();
    // string temp = str;
    // int start = 0;
    // int en = n2 - 1;
    // while (start < en)
    // {
    //     swap(str[start], str[en]);
    //     start++;
    //     en--;
    // }
    // for (int i = 0; i < n1; i++) // reverse
    // {
    //     cout << str[i];
    // };
    // cout << endl;

    // if (str == temp)
    // { // palindrome
    //     cout << temp << " is palindrome" << endl;
    // }
    // else
    // {
    //     cout << temp << " is not palindrome" << endl;
    // }






    //***********************************************************************************************************************
    //*******************************************  LEETCODE 125. (easy)  palindrome ****************************************************************************
    //***********************************************************************************************************************


// not alpha_numeric = !@#$%^&*
    bool is_alpha_numeric(char ch){
        if(ch >= '0' && ch <= '9') || (tolower(ch) >= 'a' && tolower(ch) <= 'z'){
            return true;
        }
        return false;
    };


    string s;
    cout << "Enter the string = ";
    cin >> s;
    int st10 = 0, end10 = s.length() - 1;
    bool is_palindrome = true; // this is a boolean fnf which initializing with true

    while (st10 <= end10)
    {
        if (!is_alpha_numeric(s[st10]))
        {             // agar string alphabate or number nahi he tab
            st10++;   // hum st ++ kar dege means agle wale character par chale jayege
            continue; // or continue kkar denge taki aage wale character bhi check ho sake
        };

        if (!is_alpha_numeric(s[end10]))
        {            // agar string alphabate or number nahi he tab
            end10--; // hum end-- kar dege means piche wale character par chale jayege
            continue;
        };

        if (tolower(s[st10]) != tolower(s[end10]))
        { // tolower means agar alphabet capital he to lower or agar lower he to bhi lower.  agar s[st] != s[end] tab hum is_palindrome fnf ko false kar denge
            is_palindrome = false;
            break;
        }
        st10++;
        end10--;
    }

    if (is_palindrome)
    {
        cout << "The given string is palindrome";
    }
    else
    {
        cout << "The given string is not a palindrome";
    }

    return 0;
}