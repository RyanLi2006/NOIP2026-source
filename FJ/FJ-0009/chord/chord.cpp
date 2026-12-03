#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
#define all(x) x.begin(),x.end()
#define sz(x) ((int)x.size())
#define fi first
#define se second
using namespace std;
int c,t,a,b;
vector<ll> gt(int x)
{
    vector<ll> p;
    for(int i=1;i<=sqrt(x);i++)
    {
        if(x%i==0) p.pb(i),p.pb(x/i);
    }
    return p;
}
ll solve(ll a,ll b)
{
    if(a>b) swap(a,b);
    ll v=b-a,g=__gcd(a,b);
    auto t=gt(v);
    ll ans=a*b/g;
    for(auto o:t)
    {
        ll na=((a-1)/o+1)*o,d=na-a;
        ans=min(ans,(a+d)*(b+d)/o);
    }
    return ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--) cin>>a>>b,cout<<solve(a,b)<<"\n";
    return 0;
}