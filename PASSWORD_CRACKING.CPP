#include <bits/stdc++.h>
using namespace std;
bool x( string t) {
    cout << "? " << t << endl;
    int y;
    cin >> y;
    if(y == -1) exit(0);
    return y == 1;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
   int n;
    cin >> n;

    string s = "0";
if (!x("0")) {
            cout << "! " << string(n, '1') << endl;
        }
        else{
    while (s.size() < n) {
        if (x(s + "0")) {
            s += '0';
        } else if (x(s + "1")) {
            s += '1';
        } else {
            break;
        }
    }

    while (s.size() < n) {
        if (x("0" + s)) {
            s = "0" + s;
        } else {
            s = "1" + s;
        }
    }

    cout << "! " << s << endl;
}
    }
    return 0;
}