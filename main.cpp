#include <bits/stdc++.h>
using namespace std;

bool isWin(auto &vec) {
    vector<int> freq(2049);
    for (auto i : vec) {
        if (i > 2048) continue;
        freq[i]++;
    }

    for (int i = 1; i < 1025; i *= 2) {
        int res = i + i;
        freq[res] += freq[i] / 2;
    }

    return freq[2048] > 0;
}

int main() {
    int q; cin >> q;
    while (q--) {
        int n; cin >> n;
        vector<int> vec(n);
        while (n--) {
            cin >> vec[n];
        }

        if (isWin(vec)) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}