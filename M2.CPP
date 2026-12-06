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
    vector<long long> p(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        p[i] = p[i - 1] + a[i - 1];
    }

    long long s = p[n];
    map<long long, long long> x;
    long long ans = 0;

    for (int i = n - 1; i >= 1; i--) {
        if (p[i] == -1) {
            if (s == -1) ans += (n - 1) - i;
        } else {
            if ((s + 1) % (p[i] + 1) == 0) {
                long long z = p[i] * ((s + 1) / (p[i] + 1));
                ans += x[z];
            }
        }
        x[p[i]]++;
    }

    cout << ans << endl;
        
    }
    return 0;
}