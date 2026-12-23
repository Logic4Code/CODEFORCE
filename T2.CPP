#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
     string s;
      cin>>s;
      int n=s.size();
     if(s[n-1]=='L')cout<<-1<<endl;
     else{
        long long ans=1;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='S') ans=2*ans+1;
            else ans++;
        }
        cout<<ans<<endl;
     } 
    }
    return 0;
}