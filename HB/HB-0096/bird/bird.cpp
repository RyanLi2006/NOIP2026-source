#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int mod=998244353;
long long a;
int c,t;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        cout<<p*p%mod<<endl;
    }
    return 0;
}
