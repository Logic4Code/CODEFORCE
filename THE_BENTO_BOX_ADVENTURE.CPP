#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
     int a,b,c,d;
     cin>>a>>b>>c>>d;
      int ans=a^b^c^d;
      for (int i = 1; i <= 5; i++) {
      ans=ans^i;
      }
        cout<<ans<<endl;
}