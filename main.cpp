#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n; cin >> n;
    long long k; cin >> k;

    long long half = round((double) n/2);

    if (k <= half) cout << (2*k - 1) << endl;
    else cout << (2 * (k - half)) << endl;
}