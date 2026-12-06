#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
    int n;
        string s;
        cin >> n >> s;
        while (true) {
            int x = -1;
            for (int i = s.size() - 2; i >= 0; i--) {
                if (s[i] != s[i + 1]) {
                    x = i;
                    break;
                }
            }
            if (x == -1) break;
            s.erase(x + 1, 1);
        }

        cout << s.size() << '\n';
        
    }
    return 0;
}