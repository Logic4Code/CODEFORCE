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
     long long x;
     cin>>x;
      vector<long long> a(n);
      for (int i = 0; i < n; i++) {
      cin >> a[i];
      }
    long long p = LLONG_MIN;
 vector<long long> c(3);
 string v = "";
 int l=0;
    for (int i = 0; i < n; i++) {
         c[0] = a[i];
        c[1] = a[i] + x;
         c[2] = a[i] * x;
        string k;
        long long z = LLONG_MAX;
        bool ans = false;
        for (int j = 0; j < 3; j++) {
    if (c[j] >= p && c[j] < z) {
        z = c[j];
        ans = true;
        if (j == 0) k = "-";
        else if (j == 1) k = "+";
        else k = "*";
    }
}
        if (!ans) {
            cout <<"-1"<<endl;
            l=-1;
            break;
        }
        v+=k;
        p = z;
    }

   if(l!=-1)cout <<v<<endl;
    }
    return 0;
}