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
      vector<long long> a(n);
      for (int i = 0; i < n; i++) {
      cin >> a[i];
      }
       int x=a[0];
        vector<long long> ans; 
        for(int i=1;i<n;i++){
            if(a[i]<x){
                ans.push_back(x-a[i]);
            }
            else x=a[i];
        }
        if(ans.empty()) cout<<"0"<<endl;
        else{
        sort(ans.begin(),ans.end());
        cout<<(int)log2(ans[ans.size()-1])+1<<endl;
        }
    }
    return 0;
}