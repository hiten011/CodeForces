#include <bits/stdc++.h>
using namespace std;

void print(auto &paths) {
    int n = paths.size();
    for (int i = 0; i < n; i++) {
        cout << paths[i] << " ";
    }
    cout << endl;
}

void path() {
    int n;
    cin >> n;

    int targetSum;
    cin >> targetSum;

    vector<int> paths(n);
    int sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> paths[i];
        sum += paths[i];
    }

    if (targetSum < sum) {
        print(paths);
        return;
    } else if (sum == targetSum) {
        cout << -1 << endl;
        return;
    } 

    // 0-2 1-2 pair
    if ((sum + 1) % targetSum != 0) {
        cout << -1 << endl;
        return;
    }

    vector<int> freq(3, 0);
    for (auto i : paths) {
        freq[i]++;
    }
    
    int idx = 0;
    vector<int> nums = {0, 2, 1}; 
    int num = 0;
    for (auto f : freq) {
        for (int i = 0; i < f; i++) {
            paths[idx++] = nums[num];
        }
        num++;
    }

    print(paths);
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        path();
    }

    return 0;
}