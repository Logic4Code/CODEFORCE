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
        string s;
        cin>>s;
        vector<int> e(26, 0), o(26, 0);
          for (int i = 0; i < n; ++i) {
            if (i % 2 == 0) e[s[i] - 'a']++;
            else o[s[i] - 'a']++;
        }
   if (n % 2 == 0) {
        int maxe = *max_element(e.begin(), e.end());
        int maxo = *max_element(o.begin(), o.end());
        cout << n - maxe - maxo << "\n";
    }
    else{
        vector<int> le(26, 0), lo(26, 0);
        int ans = n;
    for (int i = 0; i < n; ++i) {
        if (i % 2 == 0) e[s[i] - 'a']--;
        else o[s[i] - 'a']--;
        int maxe = 0, maxo = 0;
        for (int c = 0; c < 26; ++c) {
            maxe = max(maxe, le[c] + o[c]);
            maxo  = max(maxo,  lo[c]  + e[c]);
        }
        ans = min(ans, n - maxe - maxo);
        if (i % 2 == 0) le[s[i] - 'a']++;
        else lo[s[i] - 'a']++;
    }

    cout << ans << "\n";
    }
    }
    return 0;
}