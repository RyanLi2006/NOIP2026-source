#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int mx=5e5+10;
int c,t;
int a[mx],x[mx],sum[mx];
bool vis[mx];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
      
        while(q--)
        {
            long long b,y,R;
            cin>>b>>y>>R;
            
            if(c>=10&&c<=12)
            {
                int p=lower_bound(x+1,x+1+n,y)-x;
                int dr=1;R-=abs(x[p]-y);
                int pl=p,pr=p-1;
                
                while(R>=0)
                {
                    if(!vis[p])
                    {
                        if(b>=a[p]) 
                        {
                            b+=a[p],vis[p]=1;
                            pr=max(pr,p),pl=min(pl,p);
                        }
                        else dr*=-1;
                        if(b>=30) break;
                    }
                    
                    if(b<a[pl-1]&&b<a[pr+1]) break;
                    y=x[p];
                    if(dr==1) p=pr+1;
                    else p=pl-1;
                    if(p<=0||p>n) break;
                    R-=abs(x[p]-y);
                }
                if(b>=30)
                {
                    if(dr=1)
                    {
                        int pp=upper_bound(x+1,x+1+n,R+x[p])-x;
                        b+=sum[pp-1]-sum[p];
                    }
                    else 
                    {
                        int pp=lower_bound(x+1,x+1+n,x[p]-R)-x;
                        b+=sum[p-1]-sum[pp-1];
                    }
                }
                cout<<b<<' ';
                for(int i=1;i<=n;i++) vis[i]=sum[i]=0;
            }

            else
            {
                int p=lower_bound(x+1,x+1+n,y)-x;
                int dr=1;R-=abs(x[p]-y);
                int pl=p,pr=p-1;
                
                while(R>=0)
                {
                    if(!vis[p])
                    {
                        if(b>=a[p]) 
                        {
                            b+=a[p],vis[p]=1;
                            pr=max(pr,p),pl=min(pl,p);
                        }
                        else dr*=-1;
                    }
                    
                    if(b<a[pl-1]&&b<a[pr+1]) break;
                    y=x[p];
                    if(dr==1) p=pr+1;
                    else p=pl-1;
                    if(p<=0||p>n) break;
                    R-=abs(x[p]-y);
                }
                cout<<b<<' ';
                for(int i=1;i<=n;i++) vis[i]=sum[i]=0;
            }
        }
        cout<<'\n';
    }
    return 0;
}