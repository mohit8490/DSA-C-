#include<iostream>
#include<string>
using namespace std;

void antiClockWise(string s1, string s2) {
    int n = s1.size();

    if (s1.size() != s2.size()) {
        cout << "Not Rotation"<<endl;
        return;
    }

    // rotate anticlockwise by one
    char first = s1[0];            // save first char
    for (int i = 0; i < n - 1; i++) {
        s1[i] = s1[i + 1];         // shift left
    }
    s1[n - 1] = first;             // put first char at end

    // check if matches s2
    if (s1 == s2)
        cout << "antiClockWise Rotation"<<endl;
    else
        cout << "Not Rotation"<<endl;
}

void clockWise(string s1, string s3) {
    int n = s1.size();

    if (s1.size() != s3.size()) {
        cout << "Not Rotation"<<endl;
        return;
    }

    // rotate clockwise by one
    char last = s1[n - 1];         // save last char
    for (int i = n - 1; i > 0; i--) {
        s1[i] = s1[i - 1];         // shift right
    }
    s1[0] = last;                  // put last char at front

    // check if matches s3
    if (s1 == s3)
        cout << "clockWise Rotation"<<endl;
    else
        cout << "Not Rotation"<<endl;
}

int main() {
    string s1 = "amazon";
    string s3 = "namazo";   // clockwise by 1 would be "namazo"? Let's test
    string s2 = "mazona";   // anticlockwise by 1
    

    clockWise(s1, s3);      // test clockwise
    antiClockWise(s1, s2);  // test anticlockwise
    return 0;
}
