#include <bits/stdc++.h>
using namespace std;

int main() {
    string in; cin >> in;
    char team = 'a';
    int count = 0;
    for (auto &i : in) {
        if (team == i) count++;
        else count = 1; team = i;

        if (count >= 7) break;
    }

    if (count >= 7) cout << "YES";
    else cout << "NO";
}