#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10;
const ll mod=1e9+7;
ll C,T;
ll n,p;
ll a[N];
set<vector<ll> > vis;
queue<vector<ll> > q;
void init()
{
    vis.clear();
    while(!q.empty())
        q.pop();
}
ll fpow(ll x,ll y)
{
    ll res=1;
    while(y)
    {
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        init();
        cin>>n>>p;
        for(ll i=1;i<=n;i++)
            cin>>a[i];
        vector<ll> s(n);
        for(ll i=0;i<n;i++) s[i]=a[i+1];
        vis.insert(s);
        q.push(s);
        while(!q.empty())
        {
            vector<ll> c=q.front();
            q.pop();
            // cerr<<"cur=";cerr.flush();
            // for(auto xx:c)
            //     cerr<<xx<<" ";
            // cerr<<endl;
            for(ll x=1;x<=n;x++)
            {
                for(ll l=1;l<=x;l++)
                {
                    for(ll r=x;r<=n;r++)
                    {
                        vector<ll> rpl=c;
                        // cerr<<"make rpl:"<<rpl.size()<<endl;
                        for(ll i=l;i<=r;i++) rpl[i-1]=x;
                        if(vis.find(rpl)==vis.end())
                        {
                            vis.insert(rpl);
                            q.push(rpl);
                        }
                    }
                }
            }
        }
        ll ans=0;
        for(auto el:vis)
        {
            ll sumb=0;
            for(auto li:el)
                sumb+=li;
            ans=(ans+fpow(p,sumb))%mod;
        }
        cout<<ans<<"\n";
    }
    return 0;
}