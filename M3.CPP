#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
     long long n,k;
     cin>>n>>k;
     long long s=0;
     long long p=0;
 s=k+k/2;
 p=3*k-k/2;
     if(n>=s && n<=p) cout<<"YES"<<endl;
     else cout<<"NO"<<endl;
    }
    return 0;
}