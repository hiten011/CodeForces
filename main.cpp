#include <bits/stdc++.h>
using namespace std;

bool isVowel(char ch)
{
    ch = tolower(ch);
    return (ch == 'a' || ch == 'o' || ch == 'y' || ch == 'e' || ch == 'u' || ch == 'i');
}

int main() {
    string str; cin >> str;
    string ans = "";
    for (auto i : str) {
        if (isVowel(i)) continue;
        ans += '.';
        ans += tolower(i);
    }

    cout << ans << endl;
}