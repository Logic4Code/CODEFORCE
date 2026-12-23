#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
     int n,k;
     cin>>n>>k;
      vector<int> a(n);
      for (int i = 0; i < n; i++) {
      cin >> a[i];
      }
         vector<int> b(n,-1);
         b[0]=a[0];
for(int i=1;i<n;i++){
    b[i]=max(a[i],b[i-1]);
}
long long x = 0; 
        long long y = 0;  
        
        for (int i = 0; i < n; i++) {
            x += max(b[i], k);
            y += b[i];
            cout << max( k + x, y + b[i]) << " ";
        }
      cout<<endl;
    }
    return 0;
}