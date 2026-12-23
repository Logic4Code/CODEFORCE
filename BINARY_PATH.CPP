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
      string p;
      cin>>p;
      int ans=1;
      string r="";
      r += s[0];
      int i=0;
      for(;i<n-1;i++){
        if(s[i+1]<p[i]) {
            r+=s[i+1];
            ans=1;
        }
        else if(s[i+1]==p[i]){
            ans++;
            r+=s[i+1];
        }
        else {
            break;
        }
      }
       for(int j=i;j<n;j++) r+=p[j];
       cout<< r<<endl;
       cout<<ans<<endl; 
    }
    return 0;
}