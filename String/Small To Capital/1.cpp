#include<iostream>
using namespace std;


void upperToSmall(char &ch){
    if(ch >= 'A' && ch <= 'Z'){
        ch = (ch + 'a') - 'A';
    }
}

void smallToUpper(char &ch){
    if(ch >= 'a' && ch <= 'z'){
        ch = (ch - 'a') + 'A';
    }
}


void smallToUpper1(char &ch){
    if(ch >= 'a' && ch <= 'z'){
        ch = ch - 32;   // as per ASCII table
    }
}

void upperToSmall1(char &ch){
    if(ch >= 'A' && ch <= 'Z'){
        ch = ch + 32;   // as per ASCII table
    }
}

// for string we can use loop for each character of string
void stringUpperToSmall(string &str){
    for(int i = 0; i < str.length(); i++){
        if(str[i] >= 'A' && str[i] <= 'Z'){
            str[i] = (str[i] + 'a') - 'A';
        }
    }
}

void stringSmallToUpper(string &str){
    for(int i = 0; i < str.length(); i++){
        if(str[i] >= 'a' && str[i] <= 'z'){
            str[i] = (str[i] - 'a') + 'A';
        }
    }
}

int main(){

    char ch;
    cout<<"Enter a character = ";
    cin>>ch;

    upperToSmall(ch);
    cout<<"After converting to small = "<<ch<<endl;

    smallToUpper(ch);
    cout<<"After converting to capital = "<<ch<<endl;

    smallToUpper1(ch);
    cout<<"After converting to capital (using ASCII) = "<<ch<<endl;

    upperToSmall1(ch);
    cout<<"After converting to small (using ASCII) = "<<ch<<endl;

    string str;
    cout<<"Enter a string = ";
    cin>>str;

    stringUpperToSmall(str);
    cout<<"After converting to small string = "<<str<<endl;

    stringSmallToUpper(str);
    cout<<"After converting to capital string = "<<str<<endl;

    return 0;
}