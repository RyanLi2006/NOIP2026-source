#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
const ll maxn = 6e5+5,maxa=1e4+5;
ll n;
ll c,t;
ll ans,maxd;
ll q,b,y,r,a[maxn],x[maxa],x1[maxa];
struct status{
    ll num,vis;
};
unordered_map<ll,status> m;
unordered_map<ll,ll> vis;
void calc(ll q1)
{
    if (y>maxd) return ;
    ll sum=0;
    ll fx=1;
    while (r--)
    {
        y+=fx;
        if (m.count(y)>=1 && m[y].vis!=q1)
        {
            // prllf("m.count(%d)=%d  ",y,m.count(y));
            if (b>=a[m[y].num])
            {
                b+=a[m[y].num];
                m[y].vis=q1;  // bu cun zai
                // printf("ko %d b=%d\n",m[y].num,b);
            }
            else {
                vis[y]++;
                fx*=-1;
                // printf("vis[%d]=%d",y,vis[y]);
                if (vis[y]>2) return ;
            }
        }
    }
}

int main ()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while (t--)
    {
        m.clear();
        cin>>n>>q;

        for (ll i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for (ll i=1;i<=n;i++)
        {
            ll d;
            cin>>d;
            m[d].num=i;
            m[d].vis=0;
            maxd=max(d,maxd);
        }
        for (ll i=1;i<=q;i++)
        {
        cin>>b>>y>>r;
        // for (ll i=1;i<=maxd;i++)
        // {
        // vis[i]=0;
        // }
        vis.clear();
        calc(q);
        cout<<b<<" ";
        }
        cout<<"\n";
        
    }
    return 0;
}