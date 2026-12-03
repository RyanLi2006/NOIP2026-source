#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
const ll db=0;
const ll inf=1e18;
void solve(ll n,ll q,vector<ll>&a,vector<ll>&x,vector<ll>&b,vector<ll>&y,vector<ll>&r){
    auto f=[&](ll b,ll w,ll r){
        set<pll>g;
        g.insert({-inf,0});g.insert({inf,0});
        for(ll i=1;i<=n;i++)g.insert({x[i],i});
        ll d=1;
        for(;r>0&&g.size()>2;){
            auto m=g.lower_bound({w,inf});
            if(!d) m=prev(g.lower_bound({w,0}));
            pll id=*m;
            if(id.second<=0)break;
            r-=abs(id.first-w);
            if(r<0)break;
            if(db&2)printf(":b=%lld:w=%lld:r=%lld:i=(%lld,%lld,%lld):d=%lld:\n",b,w,r,id.first,a[id.second],id.second,d);
            if(a[id.second]<=b)b+=a[id.second],g.erase(id);
            else d=1-d;
            w=id.first;
        }
        return b;
    };
    for(ll i=1;i<=q;i++){
        cout<<f(b[i],y[i],r[i])<<" ";
    }
    cout<<"\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        ll n,q;cin>>n>>q;
        vector<ll>a(n+1),x(n+1),b(q+1),y(q+1),r(q+1);
        for(ll i=1;i<=n;i++)cin>>a[i];
        for(ll i=1;i<=n;i++)cin>>x[i];
        for(ll i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
        solve(n,q,a,x,b,y,r);
    }

    return 0;
}
