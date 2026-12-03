#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
ll c,t,n,q;
ll a[N],x[N],cp[N];
bool vis[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(ll i=1;i<=n;i++)cin>>a[i];
        for(ll i=1;i<=n;i++)cin>>x[i];
        while(q--)
        {
            for(ll i=0;i<=n+1;i++)
                cp[i]=a[i],vis[i]=0;
            ll b,y,r;
            cin>>b>>y>>r;
            ll k=lower_bound(x+1,x+n+1,y)-x;
            if(k==n+1)
            {
                cout<<b<<' ';
                continue;
            }
            ll f=1;
            r-=abs(x[k]-y);
            while(r>=0)
            {
                if(cp[k]>b)
                {
                    if(vis[k])break;
                    f=-f;
                }
                else b+=cp[k],cp[k]=0;
                vis[k]=1;
                y=x[k],k+=f;
                if(k<1||k>n)break;
                r-=abs(x[k]-y);
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}