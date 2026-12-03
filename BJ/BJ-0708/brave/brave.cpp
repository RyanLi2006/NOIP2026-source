#include<iostream>
#include<cmath>
#include<cstring>
#define int long long
using namespace std;
const int MAXN=5e5;
int a[MAXN+5],x[MAXN+5],vis[MAXN+5],viss[MAXN+5];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        memset(vis,0,sizeof(vis));
        memset(viss,0,sizeof(vis));
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;++i)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;++i)
        {
            cin>>x[i];
        }
        for(int i=1;i<=q;++i)
        {
            memset(vis,0,sizeof(vis));
            memset(viss,0,sizeof(vis));
            int b,y,r;
            cin>>b>>y>>r;
            if(y>x[n])
            {
                cout<<b<<' ';
                continue;
            }
            int l=1,re=n,p,pos;
            while(l<=re)
            {
                int mid=(l+re)/2;
                if(x[mid]<y)
                {
                    l=mid+1;
                }
                else
                {
                    p=x[mid];
                    pos=mid;
                    re=mid-1;
                }
            }
            int dlt=1;
            while(r>0)
            {
                r-=abs(p-y);
                if(r<0)
                {
                    break;
                }
                y=p;
                if(b>=a[pos]&&vis[pos]==0)
                {
                    b+=a[pos];
                    vis[pos]=1;
                    viss[pos]=1;
                    pos+=dlt;
                    if(pos<=0||pos>n)
                    {
                        pos=0;
                        r=0;
                    }
                    p=x[pos];
                }
                else if(b<a[pos]&&viss[pos]==0)
                {
                    viss[pos]=1;
                    dlt=0-dlt;
                    pos+=dlt;
                    if(pos<1||pos>n)
                    {
                        pos=0;
                        r=0;
                    }
                    p=x[pos];
                }
                else if(b>=a[pos]&&vis[pos]==1)
                {
                    pos+=dlt;
                    if(pos<=0||pos>n)
                    {
                        pos=0;
                        r=0;
                    }
                    p=x[pos];
                }
                else if(b<a[pos]&&viss[pos]==1)
                {
                    break;
                }
                if(r==0)
                {
                    break;
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
