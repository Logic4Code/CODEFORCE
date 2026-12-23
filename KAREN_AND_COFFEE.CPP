#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
     int n,k,q;
     cin>>n>>k>>q;
    vector<int> f(200000+1);
    for(int i=0; i<n; i++){
        int p,z;
        cin>>p>>z;
        f[p]++;
        f[z+1]--;
    } 
    for(int i=1; i<200000+1; i++){
       f[i]+=f[i-1];
    } 
      for(int i=1; i<200000+1; i++){
       if(f[i] >= k) f[i] = f[i-1] + 1;
    else f[i] = f[i-1];
    } 
    for(int i=0; i<q; i++){
        int p,z;
        cin>>p>>z;
        cout<<f[z]-f[p-1]<<endl;
    } 
}