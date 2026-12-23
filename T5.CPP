#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
     int n,k;
     cin>>n>>k;
     string s;
      cin>>s;
    int x=0;
    for(int i=0;i<n;i++){
        if(s[i]=='l') {
        x=i;
    }
    }
    int o=0;
    int ans=0;
    for(int i=0;i<n-1;i++){
        if(i>0){
          int p=k;
          if(s[i]!='w') p--;
          if(x<=i) p--;
          if(p>=0){
            int z=min(i,o+p);
            if(z>=1)ans =max(ans,z+2);
          }
        }
        if(s[i]=='o') o++;
    }
    cout<<ans<<endl;
    }
    return 0;
}