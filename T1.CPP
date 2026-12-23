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
      int m=0;
      int j=0;
      for (int i = 0; i < n; i++) {
      cin >> a[i];
      if(a[i]>m){
        m=a[i];
      }
      }
      if(n==1) cout<<a[0]<<endl;
        else if(a[0]==m || a[n-1]==m) cout<<m-1<<endl;
        else cout<<m-2<<endl;
    }
    return 0;
}