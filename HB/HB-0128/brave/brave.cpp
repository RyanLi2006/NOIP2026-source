#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,b,y,r,a[N],x[N];
bool vis[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        while(q--)
        {
            cin>>b>>y>>r;
            bool f=1;
            for(int i=1;i<=n;i++)
                vis[i]=0;
            int cnt=0;
            while(r)
            {
                cnt++;
                if(cnt>n)
                    break;
                int pos=0;
                if(f)
                {
                    for(int i=1;i<=n;i++)
                        if(x[i]>y&&!vis[i])
                        {
                            pos=i;
                            break;
                        }
                    if(!pos)
                        break;
                    for(int i=pos;i<=n;i++)
                    {
                        if(x[i]-y>r)
                        {
                            r=0;
                            break;
                        }
                        r-=(x[i]-y);
                        y=x[i];
                        if(b<a[i])
                        {
                            f=0;
                            break;
                        }
                        b+=a[i];
                        vis[i]=1;
                    }
                }
                else
                {
                    for(int i=n;i;i--)
                        if(x[i]<y&&!vis[i])
                        {
                            pos=i;
                            break;
                        }
                    if(!pos)
                        break;
                    for(int i=pos;i;i--)
                    {
                        if(y-x[i]>r)
                        {
                            r=0;
                            break;
                        }
                        r-=(y-x[i]);
                        y=x[i];
                        if(b<a[i])
                        {
                            f=1;
                            break;
                        }
                        b+=a[i];
                        vis[i]=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
