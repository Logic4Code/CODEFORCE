#include <bits/stdc++.h>
using namespace std;
int solve(vector<int>&dp,vector<long long>a){
    int ans=0;
    for(int i=0;i<a.size();i++){
        if(a[i]==1){
            dp[1] = ans + 1;
            ans = dp[1];
        }
        else{
          if (dp[a[i] - 1] >0) {
                dp[a[i]] = max(dp[a[i]], dp[a[i] - 1] + 1);
                ans = max(ans, dp[a[i]]);
            }
        }
    }
    return ans;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
     int n;
     cin>>n;
      vector<long long> a(n);
      for (int i = 0; i < n; i++) {
      cin >> a[i];
      }
     vector<int>dp(n+1,0);
   cout<<solve(dp,a)<<endl;
    }
    return 0;
}