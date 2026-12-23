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
    int x=0;
    int m=n;
    n--;
    if(n==0) x=0;
    else if(n%4==0) x=n-1;
    else if(n%4==1) x=1;
    else if(n%4==2) x=n+1;
    else x=0;
    if(x==m) cout<<0<<endl;
    else if(x==0) cout<<1<<endl;
    else cout<<2<<endl;
        
    }
    return 0;
}