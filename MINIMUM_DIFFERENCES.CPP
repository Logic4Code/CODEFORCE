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
     if(n==1) cout<<k<<endl;
     else{
        long long s=n*(n+1)/2;
        if(s>k) cout<<-1<<endl;
        else{
            vector<long long>a(n);
            for(int i=0;i<n;i++) a[i]=i+1;
            int x=(k-s)/n;
            for(int i=0;i<n;i++) a[i]+=x;
            int y=(k-s)%n;
            for(int i=n-1;i>=n-y;i--) a[i]++;
           for(int i=0;i<n;i++) cout<<a[i]<<" ";
           cout<<endl;
        }
     }
    }
    return 0;
}