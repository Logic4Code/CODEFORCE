#include <bits/stdc++.h>
using namespace std;
int solve(int i, bool f, int n, vector<vector<int>>& x, vector<int>& a) {
    if (i >= n) {
        return 0;
    }
    if (x[i][f] !=INT_MAX) {
        return x[i][f];
    }

    if (f) {
        x[i][f] = min(x[i][f], a[i] + solve(i + 1, false, n, x, a));
        if (i + 1 < n) {
            x[i][f] = min(x[i][f], a[i] + a[i + 1] + solve(i + 2, false, n, x, a));
        }
    } else {
        x[i][f] = min(x[i][f], solve(i + 1, true, n, x, a));
        if (i + 1 < n) {
            x[i][f] = min(x[i][f], solve(i + 2, true, n, x, a));
        }
    }

    return x[i][f];
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
     int n;
     cin>>n;
      vector<int> a(n);
      for (int i = 0; i < n; i++) {
      cin >> a[i];
      }
      vector<vector<int>> x(n + 2, vector<int>(2, INT_MAX));
        cout<<solve(0,true,n,x,a)<<endl;
    }
    return 0;
}