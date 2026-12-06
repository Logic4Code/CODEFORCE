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
        long long s = 0, m = 0;
        for (int i = 0; i < n-1; i++) {
            long long e = max(a[i], a[(i + 1)]);
            s += e;
            m = max(m, e);
        }
s+=max(a[n-1],a[0]);
        cout << s - m << '\n';
    }
    return 0;
}