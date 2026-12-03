#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500005],b[500005],vis[500005],s[500006],yc[500005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        memset(vis,0,sizeof(vis));
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>b[i];
        for(int i=1;i<=n;i++)
        {
            s[i]=s[i-1]+a[i];
            yc[i]=max(a[i]-s[i-1],yc[i-1]);
        }
        b[0]=-7e18,b[n+1]=7e18;
        for(int kk=1;kk<=q;kk++)
        {
            int x,y,z;
            cin>>x>>y>>z;
            if(y<=b[1])
            {
                int ans=x+s[min(upper_bound(b+1,b+n+1,z+y)-b,upper_bound(yc+1,yc+n+1,x)-yc)-1];
                cout<<ans<<' ';
            }else{
                int d=1,l=upper_bound(b+1,b+n+1,y)-b,r=l,w;
                z-=b[l]-y,vis[l]=kk;
                if(z<0)
                {
                    cout<<x<<' ';
                    continue;
                }
                if(a[l]>x)
                {
                    d=-1,l--,r--;
                    z-=b[l+1]-b[l],vis[l]=kk;
                    if(z<0||a[l]>x)
                    {
                        cout<<x<<' ';
                        continue;
                    }
                }x+=a[l],w=l;
                while(1)
                {
                    if(z<=0) break;
                    if(l<=1&&r>=n) break;
                    if(d==1)
                    {
                        if(z<b[r+1]-b[w]) break;
                        z-=b[r+1]-b[w];
                        if(x<a[r+1]&&vis[r+1]==kk) break;
                        if(x<a[r+1]) d=-1,w=r+1;
                        else x+=a[r+1],r++,w=r;
                    }else{
                        if(z<b[w]-b[l-1]) break;
                        z-=b[w]-b[l-1];
                        if(x<a[l-1]&&vis[l-1]==kk) break;
                        if(x<a[l-1]) d=1,w=l-1;
                        else x+=a[l-1],l--,w=l;
                    }
                }
                cout<<x<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
