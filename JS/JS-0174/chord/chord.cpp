#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,d,k;
inline int lcm(int x,int y) {
    return (x/__gcd(x,y))*y;
}
inline int calc(int x) {
    if(a%x==0) k=a/x;
    else k=a/x+1ll;
    return lcm(b+x*k-a,x*k);
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--) {
        cin>>a>>b;
        if(a<b) swap(a,b);
        d=a-b;
        int ans=lcm(a,b);
        for(int i=1;i*i<=d;i++) {
            if(d%i!=0) continue;
            ans=min(ans,calc(i));
            ans=min(ans,calc(d/i));
        }
        cout<<ans<<"\n";
    }
    return 0;
}