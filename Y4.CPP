#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        long long ans = 0;
        long long x = 1;
        for (int i = 1; i < n; i++)
        {
            if (s[i] == 'R' && s[i - 1] == 'L' || s[i] == 'L' && s[i - 1] == 'R' || s[i] == 'D' && s[i - 1] == 'U' || s[i] == 'U' && s[i - 1] == 'D')
            {
                ans += x;
                x++;
            }
            else if (s[i] == s[i - 1])
            {
                x++;
            }
            else
            {
                x = 1;
            }
        }
        cout << ans << endl;
    }
    return 0;
}