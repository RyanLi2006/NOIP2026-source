#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF=1e9;
ll c,t;
ll n,q;
struct bra
{
    ll a,x;
}mon[500005];
ll mp[100000005];
ll used[100000005];
ll b,y,r;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        memset(mp,0,sizeof(mp));
        cin>>n>>q;
        for(ll i=1;i<=n;i++)
            cin>>mon[i].a;
        for(ll i=1;i<=n;i++)
        {
            cin>>mon[i].x;
            mp[mon[i].x+50000005]=mon[i].a;
        }
        ll tim=0;
        while(q--)
        {
            ll dir=1;
            memset(used,0,sizeof(used));
            cin>>b>>y>>r;
            y+=50000005;
            while(r--)
            {
                tim++;
                y+=dir;
                if(mp[y]!=0)
                {
                    if(mp[y]>b)
                        dir=-dir;
                    else
                    {
                        b+=mp[y];
                        mp[y]=0;
                    }
                }
                used[y]++;
                if(used[y]>2)
                    break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
//da biao guo yang li , bao li chu qi ji
//RP++