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
      int k=0;
      for(int i=1;i<=n;){
        if(s[i]==s[i-1]) {
            k++;
            while (i <= n && s[i] == s[i - 1]) {
            i++;
        }
        }
        else i++;
      }
      cout<<k<<endl;
    }
    return 0;
}