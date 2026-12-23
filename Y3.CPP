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
   vector<pair<int, int>> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }
    
    sort(a.rbegin(), a.rend());
    
    long long d = 0;
    int s = 1;
    
    for (int i = 0; i < n; i++) {
        d += abs(s - a[i].second);
        s = a[i].second;
    }
    
    cout << d << endl;
    }
    return 0;
}