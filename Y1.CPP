#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
     int n;
     cin>>n;
    vector<int> ans;

    for (int i = 1; i <= n; ++i) {
        int a;
        cin >> a;
        if (a % 3 != 2) {
            ans.push_back(a);
        }
    }

    if (ans.empty()) {
        cout << -1 << endl;
    } else {
        sort(ans.begin(), ans.end());
        cout << ans[0] << endl;
    }
        
    }
    return 0;
}