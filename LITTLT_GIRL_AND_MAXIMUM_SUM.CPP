#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
     int n,q;
    cin>>n>>q;
    vector<long long> a(n+1);
    for(int i=1; i<=n; i++) cin>>a[i];
    vector<int> f(n+2);
    for(int i=0; i<q; i++){
        int p,z;
        cin>>p>>z;
        f[p]++;
        f[z+1]--;
    } 
    for(int i=1; i<=n+1; i++) f[i]+=f[i-1];

    sort(f.begin(),f.end());

    sort(a.begin(),a.end());

    long long ans = 0;
    for(int i=n; i>0; i--) ans+= a[i]*f[i+1];

    cout<<ans<<"\n";
}