#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FILE(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
const int N=5e5+10;
int n,q,a[N],x[N],s[N],c;
int query(int p,int k,int t)
{
    bool f=0,fail=0;
    int cur=upper_bound(x+1,x+1+n,p)-x,l=cur-1,r=cur;
    if(cur==n+1) return k;
    t-=x[cur]-p;
    while(t>=0)
    {
        if(c>=10&&c<=12&&k>30)
        {
            if(!f)
            {
                int ed=upper_bound(x+1,x+1+n,x[cur]+t)-x-1;
                k+=s[ed]-s[cur-1];
            }
            else
            {
                int ed=lower_bound(x+1,x+1+n,x[cur]-t)-x;
                k+=s[cur]-s[ed-1];
            }
            break;
        }
        if(k<a[cur])
        {
            if(fail) return k;
            fail=1;
            f^=1;
        }
        else
        {
            k+=a[cur];
            fail=0;
            if(!f) r++;
            else l--;
        }
        int lst=cur;
        if(!f) cur=r;
        else cur=l;
        if(cur==0||cur==n+1) break;
        t-=abs(x[cur]-x[lst]);
    }
    return k;
}
void force()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--)
    {
        int p,k,t;
        cin>>k>>p>>t;
        cout<<query(p,k,t)<<' ';
    }
    cout<<'\n';
    for(int i=1;i<=n;i++) a[i]=x[i]=0;
    return ;
}
int f[N],g[N],k[N],t[N],ans[N];
bool vis[N];
inline bool cmp1(int x,int y){return k[x]<k[y];}
inline bool cmp2(int x,int y){return t[x]<t[y];}
void same()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++)
    {
        f[i]=g[i]=i;
        int p;
        cin>>k[i]>>p>>t[i];
        t[i]-=x[1]-p;
    }
    sort(f+1,f+1+q,cmp2);
    sort(g+1,g+1+q,cmp1);
    int F=1,G=1,s=0,cur=0;
    for(int i=1;i<=n;i++)
    {
        while(F<=n&&t[f[F]]<cur)
        {
            int x=f[F];
            if(!vis[x])
            {
                vis[x]=1;
                ans[x]=k[x]+s;
            }
            F++;
        }
        while(G<=n&&k[g[G]]+s<a[i])
        {
            int x=g[G];
            if(!vis[x])
            {
                vis[x]=1;
                ans[x]=k[x]+s;
            }
            G++;
        }
        s+=a[i];
        cur+=x[i+1]-x[i];
    }
    for(int i=1;i<=q;i++) if(!vis[i]) ans[i]=k[i]+s;
    for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
    cout<<'\n';
    for(int i=1;i<=q;i++) f[i]=g[i]=t[i]=ans[i]=k[i]=vis[i]=0;
    for(int i=1;i<=n;i++) a[i]=x[i]=0;
    return ;
}
signed main()
{
    FILE("brave");
    IOS;
    int t;
    cin>>c>>t;
    while(t--)
    {
        if(c>=15&&c<=17) same();
        else force();
    }
    return 0;
}
/*
0 1
3 3
1 5 3
2 4 6
2 0 8
5 1 5
9 -1 5


*/
