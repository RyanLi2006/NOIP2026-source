#include<bits/stdc++.h>
using namespace std;
#define int long long

const int inf=2e18;

int a,b;
void sol() {
    cin>>a>>b;
    int k=sqrt(max(a,b))+10;
    int ans=inf;
    for(int x=0;x<=k;x++) {
        int d=__gcd(a+x,b+x);
        int lcm=(a+x)*(b+x)/d;
        ans=min(ans,lcm);
    }
    if(a>b) swap(a,b);
    int dx=b-a;
    int x=(a+dx-1)/dx*dx-a;
    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
    cout<<ans<<'\n';
}

signed main() {
    freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--) sol();
    return 0;
}