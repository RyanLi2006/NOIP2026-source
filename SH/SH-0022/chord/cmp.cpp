#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=4e18;
int C,T,a,b,d;
signed main() {
    ios::sync_with_stdio(0);
    cin>>C>>T;
    while(T--) {
        cin>>a>>b;
        int ans=inf;
        for(int x=0;x<=max(a,b);x++) {
            int na=a+x,nb=b+x;
            int g=__gcd(na,nb);
            ans=min(ans,na*nb/g);
        }
        cout<<ans<<'\n';
    }
}