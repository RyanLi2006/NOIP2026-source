#include <bits/stdc++.h>
#define mp make_pair
#define fi first
#define sc second
using namespace std;
typedef long long ll;
typedef pair<int,int> pdd;

int c,T;
inline ll lcm(ll a,ll b){
    return a/__gcd(a,b)*b;
}
inline ll get_x(ll a,ll p){
    //p*?=a+?
    if (a%p==0) return 0;
    return (a/p+1ll)*p-a;
}
void solve(){
    ll a,b;
    cin>>a>>b;
    ll d=abs(a-b);
    if (a>b) swap(a,b);
    if (a==1){
        cout<<b<<'\n';
        return;
    }
    if (a==b){
        cout<<a<<'\n';
        return;
    }
    if (d==1){
        cout<<a*b<<'\n';
        return;
    }
    ll r=sqrt(d);
    ll ans=lcm(a,b);
    //gcd(d,a+x)>gcd(d,a) && gcd(d,a)|d
    for (ll i=1;i<=r;++i){
        //let i=gcd(d,a+x)
        if (d%i!=0) continue;
        //i|d,let i|a+x

        ll x=get_x(a,i);
        //cerr<<i<<" getx: "<<x<<'\n';
        ans=min(ans,lcm(a+x,b+x));
        x=get_x(a,d/i);
        //cerr<<d/i<<" getx: "<<x<<'\n';
        ans=min(ans,lcm(a+x,b+x));
    }
    cout<<ans<<'\n';
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>c>>T;
    while (T--){
        solve();
    }
    return 0;
}
