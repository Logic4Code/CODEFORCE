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
      long long mn = 0, mx = 0;
    for (long long v : a) {
        long long y = max(mx + v, llabs(mn + v));
        mn = mn + v;
        mx = y;
    }
    cout<< mx<<endl;

    }
    return 0;
}