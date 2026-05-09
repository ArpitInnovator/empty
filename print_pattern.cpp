#include <bits/stdc++.h>
using namespace std;

vector<int> printPattern(int n) {
    vector<int> result;
    for (int row = n; row >= 1; row--) {
        for (int num = n; num >= 1; num--) {
            for (int rep = 0; rep < row; rep++) {
                result.push_back(num);
            }
        }
        result.push_back(-1);
    }
    return result;
}

int main() {
    int n;
    cin >> n;
    vector<int> ans = printPattern(n);
    cout << "[";
    for (int i = 0; i < (int)ans.size(); i++) {
        cout << ans[i];
        if (i != (int)ans.size() - 1) cout << ", ";
    }
    cout << "]" << endl;
    return 0;
}
