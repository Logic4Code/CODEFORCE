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
      vector<long long> a(n);
      for (int i = 0; i < n; i++) {
      cin >> a[i];
      }
    vector<long long> b(n);
      for (int i = 0; i < n; i++) {
      cin >> b[i];
      } 
      vector<long long> c(n);
    bool ans=true;
    for (int i = 0; i < n; ++i) {
        c[i] =a[i]* b[i]/__gcd(a[i],b[i]);
    }

    long long x = 0;
    for (int i = 0; i < n; ++i) {
        x = __gcd(x, c[i]);
        if (x != a[i]) ans= false;
    }

    long long y = 0;
    for (int i = n - 1; i >= 0; --i) {
        y = __gcd(y, c[i]);
        if (y != b[i]) ans= false;
    }
    if(ans) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
    }
}