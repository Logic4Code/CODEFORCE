#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin >> s;
    string p;
    cin >> p;
    char c;
    string ans = "";
    vector<int> x(26, -1);
    for (int i = 1; i < s.size(); i++)
    {
        if (x[s[i] - 'a'] == -1)
        {
            x[s[i] - 'a'] = i;
        }
    }

    int si = -1, pi = -1;
    int l = INT_MAX;
    bool z = false;

    for (int i = 0; i < p.size() - 1; i++)
    {
        if (x[p[i] - 'a'] != -1)
        {
            int len = (x[p[i] - 'a'] + 1) + (p.size() - 1 - i);
            if (len < l)
            {
                l = len;
                si = x[p[i] - 'a'];
                pi = i;
                z = true;
            }
        }
    }
    if (z)
    {
        for (int j = 0; j <= si; j++)
            ans += s[j];
        for (int j = pi + 1; j < p.size(); j++)
            ans += p[j];
        cout << ans << endl;
    }
    else
    {
        cout << -1 << endl;
    }
}