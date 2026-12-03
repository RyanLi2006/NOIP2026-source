// The Moon Lights, Thanks The Moon!
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll Inf=0x3f3f3f3f'3f3f3f3f;
ll gcd(ll x,ll y){
    return (y==0?x:gcd(y,x%y));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,Tcs;
    scanf("%d%d",&c,&Tcs);
    while (Tcs--){
        ll x,y;
        scanf("%lld%lld",&x,&y);
        if (x==y){
            printf("%lld\n",x);
            continue;
        }
        if (x>y) swap(x,y);
        ll t=(y-x),ans=Inf;
        // cerr << "? ";
        for (ll i=1;i*i<=t;i++){
            if (t%i!=0) continue;
            // cerr << i << " " << t/i << " ";
            if (t/i>=x) ans=min(ans,t/i-x);
            if (i>=x) ans=min(ans,i-x);
        }
        // cerr << "\n";
        // cerr << "! " << ans << "\n";
        if (ans==Inf){
            y+=(t*((x+t-1)/t)-x);
            x+=(t*((x+t-1)/t)-x);
            // cerr << x << " " << y << " " << gcd(x,y) << "\n";
            printf("%lld\n",x/gcd(x,y)*y);
        }
        else printf("%lld\n",y+ans);
    }
    return 0;
}