#include <bits/stdc++.h>
#define ll long long
#define up(i,a,b) for (int i=(a);i<=(b);i++)
#define down(i,a,b) for (int i=(a);i>=(b);i--)
using namespace std;
const ll inf=1e18;
//d=b-a
//lcm(a,b)=a(a+d)/gcd(a,d)

ll a,b,d,ans;
void calc(ll g){
    ll t=a/g*g;
    if (t<a) t+=g;
    assert(t>=a);
    ans=min(ans,t/g*(t+d));
}
void solve(){
    cin>>a>>b;ans=inf;
    if (a>b) swap(a,b);
    d=b-a;
    if (d==0) return cout<<a<<'\n',void();
    ll lim=sqrt(d);
    up(i,1,lim){
        if (d%i!=0) continue;
        calc(i),calc(d/i);
    }
    cout<<ans<<'\n';
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;cin>>c>>t;
    while (t--) solve();
    return 0;
}
//8:45 100pts
