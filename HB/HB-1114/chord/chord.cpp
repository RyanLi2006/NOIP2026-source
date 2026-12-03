#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
ll gcd(ll a,ll b) {
    if(b==0)
        return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b) {
    return a/gcd(a,b)*b;
}
void solve() {
    scanf("%lld%lld",&a,&b);
    if(a>b)
        swap(a,b);
    if(c>=16 && c<=18) {
        ll ans=lcm(a,b);
        printf("%lld\n",ans);
        return ;
    }
    ll tmp=b-a,ans=0x3f3f3f3f3f3f3f3f;
    for(ll i=0;i<=tmp;i++) {
        ll t=lcm(a+i,b+i);
        if(t<ans)
            ans=t;
    }
    printf("%lld\n",ans);
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int i=1;i<=t;i++) {
        solve();
    }
    return 0;
}