#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
    long long n;
     cin>>n;
      vector<long long> a(n);
      vector<long long> b(n);
      for (long long i = 0; i < n; i++) {
      cin >> a[i]>>b[i];
      }
      int x=a[0]+b[0];
      int y=a[n-1]+b[n-1];
      if(x>=y) cout<<0<<endl;
      else{
      long long ans = x; 
    bool l = false;
    for (int i = 1; i < n; i++) {
        if ((a[i] + b[i]) <= ans + 1) {
            if (i == n - 1) {
                l = true;
                break;
            }
            ans = max(ans, a[i] + b[i]);
        }
    }
    if(l) cout<<y-x<<endl;
    else cout<<-1<<endl;
    }
    }
}