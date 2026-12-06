#include <bits/stdc++.h>
using namespace std;
bool x(int x,int y) {
    cout << "? " << x<<' '<< y << endl;
    int z;
    cin >> z;
    if(z == -1) exit(0);
    return z== 1;
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
     int n;
     cin>>n;
    bool ans=false;
    int p=0;
    for(int i=1;i<2*n-1;i+=2){
        if(x(i,i+1)) {
           p=i;
           ans=true;
           break;
        }
    }
    if(ans) cout<<"! "<<p<<endl;
    else{
       if(x(2*n-1,1)) cout<<"! "<<2*n-1<<endl;
       else if(x(2*n-1,2)) cout<<"! "<<2*n-1<<endl;
       else cout<<"! "<<2*n<<endl;
    }
        
    }
    return 0;
}