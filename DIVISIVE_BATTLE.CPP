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
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        if (is_sorted(a.begin(), a.end()))
        {
            cout << "Bob" << endl;
        }
        else
        {
            vector<int> p;
            bool ans = false;

            for (int i = 0; i < n; i++)
            {
                int x = a[i];
                if (x == 1)
                {
                    p.push_back(1);
                }
                else
                {
                    int j = 0;
                    for (int d = 2; d * d <= x; d++)
                    {
                        if (x % d == 0)
                        {
                            j++;
                            while (x % d == 0)
                            {
                                p.push_back(d);
                                x /= d;
                            }
                        }
                    }
                    if (x > 1)
                    {
                        j++;
                        p.push_back(x);
                    }
                    if (j > 1)
                    {
                        ans = true;
                        break;
                    }
                }
            }

            if (ans || !is_sorted(p.begin(), p.end()))
            {
                cout << "Alice" << endl;
            }
            else
            {
                cout << "Bob" << endl;
            }
        }
    }
}