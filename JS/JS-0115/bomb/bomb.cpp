#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=2e5+5;

int n,q;
int a[N],b[N];

namespace A{
    struct node{
        int v,id;
    }c[N],d[N],e[N];
    int findc(int x,int n)
    {
        int l=1,r=n,p=n+1;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(c[mid].v>x)
                p=mid,r=mid-1;
            else l=mid+1;
        }
        return p;
    }
    int findd(int x,int n)
    {
        int l=1,r=n,p=n+1;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(d[mid].v>x)
                p=mid,r=mid-1;
            else l=mid+1;
        }
        return p;
    }
    int finde(int x,int n)
    {
        int l=1,r=n,p=n+1;
        while(l<=r)
        {
            int mid=(l+r)>>1;
            if(e[mid].v>x)
                p=mid,r=mid-1;
            else l=mid+1;
        }
        return p;
    }
    int mx[N],mn[N];
    int mn1[N],mx1[N];
    void solve()
    {
        cin>>n>>q;
        for(int i=0;i<=n+1;i++)
            mx[i]=mn[i]=mx1[i]=mn1[i]=0;
        for(int i=1;i<=n;i++)
            cin>>a[i]>>b[i];
        for(int i=1;i<=n;i++)
            a[i]=min(a[i],b[i]);
        for(int i=1,x,y;i<n;i++)
            cin>>x>>y;
        for(int i=1;i<=n;i++)
            c[i].v=a[i],c[i].id=i;
        sort(c+1,c+n+1,[](node x,node y){
            return x.v<y.v;
        });
        mn[n+1]=1e18;
        for(int i=n;i>=1;i--)
        {
            mx[i]=max(mx[i-1],c[i].id);
            mn[i]=min(mn[i-1],c[i].id);
        }
        for(int i=1;i<n;i++)
            d[i].v=min(b[i],a[i]+a[i+1]),d[i].id=i;
        for(int i=n-1;i>=1;i--)
            e[i].v=min(b[i],a[i]+a[i-1]),e[i].id=i;
        sort(d+1,d+n,[](node x,node y){
            return x.v<y.v;
        });
        sort(e+1,e+n,[](node x,node y){
            return x.v<y.v;
        });
        mn1[n]=1e18;
        for(int i=n-1;i>=1;i--)
            mn1[i]=min(mn1[i+1],d[i].id),
            mx1[i]=max(mx1[i+1],d[i].id);
        while(q--)
        {
            int len,tmp;cin>>len>>tmp;
            int l=0,r=1e18,ans;
            auto check=[&](int x)
            {
                int p=findc(x,n),
                    p1=findd(x,n-1),
                    p2=finde(x,n-1);
                int l=min(mn[p],mn1[p1]+1);
                int r=min(mx[p],mx1[p2]-1);
                return r-l+1<=len;
            };
            while(l<=r)
            {
                int mid=(l+r)>>1;
                if(check(mid))
                    ans=mid,r=mid-1;
                else l=mid+1;
            }
            cout<<ans<<"\n "[bool(q)];
        }

        return ;
    }
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int c,t;cin>>c>>t;
    while(t--){A::solve();}
    return 0;
}