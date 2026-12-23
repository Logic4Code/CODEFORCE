#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
     int n;
     cin>>n;
     string s;
      cin>>s;
      string p;
      cin>>p;
      vector<long long> a;
      for (int i = 0; i < n; i++) {
      if(s[i]!=p[i]){
        a.push_back(i);
      }
      }
      int ans=0;
      for(int i=0;i<a.size();){
        if(i+1<a.size() && a[i+1]-a[i]==1 && s[a[i+1]]!=s[a[i]]){
            ans++;
            i+=2;
      }
      else {
        ans++;
        i++;
      }
      }
      cout<<ans<<endl;  
}