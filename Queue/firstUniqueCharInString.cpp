#include <iostream>
#include <unordered_map>
#include <queue>
using namespace std;

void firstUniqueChar(string s) {
    unordered_map<char, int> m;
    queue<int> q;

    for (int i = 0; i < s.length(); i++) {
        if (m.find(s[i]) == m.end()) {   // not found
            m[s[i]] = 1;                 // ✅ initialize frequency to 1
            q.push(i);                   // store index
        } else {                         // found
            m[s[i]]++;                   // increment frequency
        }
    }

    while (!q.empty() && m[s[q.front()]] > 1) {
        q.pop();
    }

    if (!q.empty()) {
        cout << "First unique character is: " << s[q.front()] << endl;
    } else {
        cout << "No unique character found." << endl;
    }
}

int main() {
    string s = "level";
    firstUniqueChar(s);
    return 0;
}
