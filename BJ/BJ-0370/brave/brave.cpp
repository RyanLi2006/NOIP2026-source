#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
    int pre,nxt,num;
}a[500005];
int x[500005],vis[50005],s[500005],chg[500005],cwys=0,cchg=0,n,C;
int chk(int p)
{
    int l=1,r=n,cwy=n+1;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(x[mid]>=p) cwy=mid,r=mid-1;
        else l=mid+1;
    }
    return cwy;
}
int chk1(int p)
{
    int l=1,r=n,cwy=0;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(x[mid]<=p) cwy=mid,l=mid+1;
        else r=mid-1;
    }
    return cwy;
}
int solve(int cwy,int id,int r)
{
    int to=1;
    if(C>=10 and C<=12) memset(vis,0,sizeof(vis));
    else for(int i=0;i<=n;i++) vis[i]=0;
    while(r>0)
    {
        if(C>=10 and C<=12)
        {
            if(cwy>=30)
            {
                //cout<<227<<" "<<id<<" "<<to<<" "<<cwy+s[chk1(x[id]+r)]-s[id-1];
                if(to) return cwy+s[chk1(x[id]+r)]-s[id-1];
                else return cwy+s[id]-s[chk(x[id]-r)-1];
            }
        }
        if(!id or id==n+1) return cwy;
        if(cwy>=a[id].num)
        {
            cwy+=a[id].num;
            if(id==n and to) return cwy;
            if(id==1 and !to) return cwy;
            a[a[id].pre].nxt=a[id].nxt;
            a[a[id].nxt].pre=a[id].pre;
            if(C>=10 and C<=12) chg[++cchg]=id;
            int cost;
            if(to) cost=x[a[id].nxt]-x[id],id=a[id].nxt;
            else cost=x[id]-x[a[id].pre],id=a[id].pre;
            r-=cost;
        }
        else
        {
            if(vis[id]) return cwy;
            vis[id]=1;
            to=1-to;
            int cost;
            if(to) cost=x[a[id].nxt]-x[id],id=a[id].nxt;
            else cost=x[id]-x[a[id].pre],id=a[id].pre;
            r-=cost;
        }
    }
    if(r==0)
    {
        if(cwy>=a[id].num) return cwy+a[id].num;
        else return cwy;
    }
    return cwy;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int T; cin>>C>>T;
    while(T--)
    {
        int q; cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i].num);
            a[i].pre=i-1,a[i].nxt=i+1;
            s[i]=s[i-1]+a[i].num;
        }
        for(int i=1;i<=n;i++) a[i].pre=i-1,a[i].nxt=i+1;
        for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
        for(int j=1;j<=q;j++)
        {
            int b,y,r; scanf("%lld%lld%lld",&b,&y,&r);
            //if(j<=6) continue;
            if(C>=10 and C<=12)
            {
                for(int i=1;i<=cchg;i++)
                {
                    int id=chg[i];
                    a[id-1].nxt=id,a[id+1].pre=id;
                }
                cchg=0,cwys=0;
            }
            else for(int i=1;i<=n;i++) a[i].pre=i-1,a[i].nxt=i+1;
            int tmp=chk(y);
            if(tmp==n+1)
            {
                printf("%lld ",b);
                continue;
            }
            if(tmp==1 and a[tmp].num>b)
            {
                printf("%lld ",b);
                continue;
            }
            int rr=r-(x[tmp]-y);
            if(rr<0)
            {
                printf("%lld ",b);
                continue;
            }
            //cout<<b<<" "<<tmp<<" "<<rr;
            int yu=solve(b,tmp,rr);
            printf("%lld ",yu);
        }
        printf("\n");
    }
    return 0;
}
