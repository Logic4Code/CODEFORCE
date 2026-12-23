#include <bits/stdc++.h>
using namespace std;
int m =200000;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    vector<long long> dp(m+1);
    dp[0] = 0;
    for (int i = 1; i <= m; i++) {
        dp[i] = dp[i / 3] + 1;
    }
    for (int i = 1; i <= m; i++) {
        dp[i] += dp[i - 1];
    }
    
    while (t--) {
     long long l, r;
        cin >> l >> r;
       long long ans = 0;
       ans = dp[l] - dp[l - 1];
        ans += dp[r] - dp[l - 1];
        cout << ans << '\n';
    }
    return 0;
}