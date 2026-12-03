#include<bits/stdc++.h>
using namespace std;
#define re register
#define ll long long
#define forl(i,a,b) for(re ll i=a;i<=b;i++)
#define forr(i,a,b) for(re ll i=a;i>=b;i--)
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
#define pii pair<ll,ll>
#define pb push_back
#define x first
#define y second
ll c,t;
ll n,m;
ll lcm(ll x,ll y){
    return x*y/__gcd(x,y);
}
ll ans;
void chk(ll x){
    // cerr<<x<<endl;
    ans=min(ans,lcm(n+x,m+x));
}
void Solve(){
    ans=4e18;
    cin>>n>>m;
    forl(i,0,0) ans=min(ans,lcm(n+i,m+i));
    ll x=abs(n-m),sq=sqrt(x);
    // cerr<<x<<endl;
    forl(i,1,sq) if(x%i==0){
        ll d=0;
        if(n%i) d=i-n%i;
        chk(d);
        ll j=x/i;
        d=0;
        if(n%j) d=j-n%j;
        chk(d);
    }
    cout<<ans<<endl;
}
int main(){
    IOS;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) Solve();
    return 0;
}