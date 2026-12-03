#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5,M=21,INF=1e18;
int C,T,n,q,a[N],x[N],s[N],b,y,r,lg[N],_,d,k;

inline int maxx (int a,int b) {return a>b?a:b;}

struct ST
{
    int st[N][M];
    inline void build (int op)
    {
        for (int i=1;i<=n;i++) st[i][0]=(op?a[i]-s[i-1]:a[i]+s[i]);
        for (int j=1;j<=19;j++)
            for (int i=1;i+(1<<j)-1<=n;i++) st[i][j]=maxx(st[i][j-1],st[i+(1<<j-1)][j-1]);
    }
    inline int query (int l,int r)
    {
        int k=lg[r-l+1];
        return maxx(st[l][k],st[r-(1<<k)+1][k]);
    }
};
ST s0,s1;

inline int lower (int k,int b,int t,int op)
{
    if (op)
    {
        int l=k+1,r=n,mid,res=k;
        while (l<=r)
        {
            mid=l+r>>1;
            if (x[mid]-x[k]<=t&&s1.query(k+1,mid)<=b-s[k]) res=mid,l=mid+1;
            else r=mid-1;
        }
        return res;
    }
    else
    {
        int l=1,r=k-1,mid,res=k;
        while (l<=r)
        {
            mid=l+r>>1;
            if (x[k]-x[mid]<=t&&s0.query(mid,k-1)<=b+s[k-1]) res=mid,r=mid-1;
            else l=mid+1;
        }
        return res;
    }
}

inline int calc (int l,int r,int b,int t,int op)
{
    if (t<0) return b;
   // printf("{%d %d %d %d %d %d}\n",k,l,r,b,t,op);
    if (op)
    {
        d=lower(r,b,t,op);
        if (d==r) return b;
        if (d>=n) return b+s[d]-s[r];
        if (x[d+1]-x[l]+x[d+1]-x[r]>t) return b+s[d]-s[r];
        return calc(l,d,b+s[d]-s[r],t-x[d+1]+x[l]-x[d+1]+x[r],op^1);
    }
    else
    {
        d=lower(l,b,t,op);
        if (d==l) return b;
        if (d<=1) return b+s[l-1]-s[d-1];
        if (x[l]-x[d-1]+x[r]-x[d-1]>t) return b+s[l-1]-s[d-1];
        return calc(d,r,b+s[l-1]-s[d-1],t-x[l]+x[d-1]-x[r]+x[d-1],op^1);
    }
}

inline void solve ()
{
    cin>>n>>q;
    lg[0]=lg[1]=0;
    for (int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
    for (int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    for (int i=1;i<=n;i++) cin>>x[i];
    x[n+1]=INF;
    s0.build(0),s1.build(1);
  /*  if (_==72)
    {
        cout<<n<<' '<<r<<'\n';
        for (int i=1;i<=n;i++) cout<<a[i]<<' ';
        cout<<'\n';
        for (int i=1;i<=n;i++) cout<<x[i]<<' ';
        cout<<'\n';
    }*/
    while (q--)
    {
        cin>>b>>y>>r;
      //  if (_!=72) continue ;
     //   cout<<b<<' '<<y<<' '<<r<<'\n';
        k=lower_bound(x+1,x+n+2,y)-x;
        if (k>n) cout<<b;
        else if (x[k]-y>r) cout<<b;
        else if (b>=a[k])
        {
            d=lower(k,b+a[k],r-x[k]+y,1);
            if (d>=n) cout<<b+s[d]-s[k-1];
            else cout<<calc(k,d,b+s[d]-s[k-1],r-x[d+1]+y-x[d+1]+x[k],0);
        }
        else if (k==1) cout<<b;
        else if (x[k]-x[k-1]+x[k]-y>r) cout<<b;
        else if (b>=a[k-1])
        {
            d=lower(k-1,b+a[k-1],r+x[k-1]-x[k]+y-x[k],0);
            if (d<=1) cout<<b+s[k-1]-s[d-1];
            else cout<<calc(d,k-1,b+s[k-1]-s[d-1],r+x[d-1]-x[k]+y-x[k]+x[d-1]-x[k-1],1);
        }
        else cout<<b;
        if (q) cout<<' ';
    }
    cout<<'\n';
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    for (_=1;_<=T;_++) solve();
    return 0;
}
