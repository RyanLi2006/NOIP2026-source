#include <bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define fs first
#define sc second
#define all(v) v.begin(),v.end()
#define pb push_back
#define ppb pop_back
using namespace std;
inline void MAX(auto &x,auto y){x=x<y?y:x;}
inline void MIN(auto &x,auto y){x=x<y?x:y;}
ll a,b;
ll lcm(ll x,ll y){return x*y/__gcd(x,y);}
ll calc(ll k)
{
    if(a%k!=b%k)
        return a*b;
    ll x=a%k;
    if(x) x=k-x;
    return lcm(a+x,b+x);
}
void solve()
{
    cin>>a>>b;
    if(a==b) return void(cout<<a<<'\n');
    if(a>b) swap(a,b);
    ll ans=a*b;
    for(ll i=1;i<=(b-a)/i;i++)
        if(!((b-a)%i)) MIN(ans,min(calc(i),calc((b-a)/i)));
    cout<<ans<<'\n';
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int C,T;cin>>C>>T;
    while(T--) solve();
    return 0;
}