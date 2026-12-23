#include <bits/stdc++.h>
using namespace std;
void solve(vector<long long>& a,vector<long long>& b,vector<long long>& dp){
    dp[0]=0;
    for(long long i=0;i<a.size();i++){
        long long x=a[i]+b[i];
        long long y=a[i]+b[i]+1;
       for(long long j=i+1;j<a.size();j++){
        long long p=a[j]+b[j];
         if(x>=p) dp[j]=min(dp[j],dp[i]);
         else{
            if(y>=p) dp[j]=min(dp[j],dp[i]+1);
         }   
    }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    long long t;
    cin >> t;
    while (t--) {
     long long n;
     cin>>n;
      vector<long long> a(n);
      vector<long long> b(n);
      for (long long i = 0; i < n; i++) {
      cin >> a[i]>>b[i];
      }
      vector<long long> dp(n+1,INT_MAX-1);
    solve(a,b,dp);
    if(dp[n-1]==INT_MAX-1)cout<<-1<<endl;
    else cout<<dp[n-1]<<endl;
    }
    return 0;
}