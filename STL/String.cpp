#include <iostream>
#include <string>
#include<algorithm>
using namespace std;

int main()
{

    // %%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%% character array

    char str[] = "collegeiist";
    char str2[] = {'m', 'o', 'h', 'i', 't', '\0'}; // we add '\0' at the end of char array to make it valid string
    cout << str2 << endl;                          // mohit. it is not print address as array

    int n = 11;

    // cout << str[0] << endl;
    // cout << str[1] << endl;
    // cout << str[2] << endl;
    // cout << str[3] << endl;

    // for (int i = 0; i <= n; i++)
    // {
    //     cout << str[i];
    // }
    // cout << endl;

    // int len = 0;
    // for (int i = 0; i < str2[i] != '\0'; i++)
    // {
    //     len++;
    // }
    // cout << len << endl;

    char string1[100];

    //    cin
    //	  cin>>string1;    // in if we try to input " i am " then only "i" print in b/w i and am one space is present due to which am is not print by using cin

    //    cin.getline(name_char, length_char)
    //    cin.getline(string1,100); // by using this we can also priunt the space but there is snother problem if we want to print the next line wr cannot print by this

    //    cin.getline(name_char, length_char, delim) delim means hum koi cahr bich me lagar kar agli wali line par bacha hua print hojayega
    //    cin.getline(string1,100,'$'); // it also print next line ,  ex- input = mohit$choudhary then o/p = mohit /n choudhary



    
    // string - 1        %%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%

    // 1. for find the lenght of string

    string st = "mohit";
    //	cout<<"Enter the string = ";
    //	cin>>st;

    // orrrrrrrrr

    getline(cin, st); // it is also print space  best
    int n1 = st.length();

    // for (int i = 0; i <= n1; i++)
    // {
    //     cout << st[i];
    // }

    //  ************************  Reverse the string ****************

    string st5;
    cout << "\nEnter the string = ";
    getline(cin, st5);
    int n5 = st5.length();

    int start = 0;
    int end = n5 - 1;

    while(start < end){
        swap(st5[start],st5[end]);
        start++;
        end--;
    }
    cout<<st5<<endl;

        return 0;
}