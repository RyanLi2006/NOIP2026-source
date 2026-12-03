#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mkp make_pair
#define fst first
#define scd second
using namespace std;
const int N=5e5+5;
const int inf=0x3f3f3f3f3f3f3f;
int _,T;
int n,q,a[N],x[N];
int sum[N],st[N][20],st2[N][20],lg[N];

int find_mx(int l,int r)
{
    int k=lg[r-l+1];
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
int find_mx2(int l,int r)
{
    int k=lg[r-l+1];
    return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
pii right(int &b,int y,int r)//攻击力，坐标，时长
{
    int pos=lower_bound(x+1,x+1+n,y)-x-1;
    if (pos==n) return mkp(-1,0);
    // cout<<"pos "<<pos<<"\n";
    int ll=pos,rr=n;
    while (ll<rr)//找能打到的最远的怪
    {
        // cout<<"gugu";
        int mid=(ll+rr+1)>>1;
        if (b-sum[pos]>=find_mx(pos+1,mid)) ll=mid;//考虑细节
        else rr=mid-1;
    }
    b+=sum[ll]-sum[pos];
    if (ll==pos) return mkp(0,0);//一步都走不动
    if (x[ll]-y<=r) return mkp(ll,r-(x[ll]-y));//能到ll
    b-=sum[ll]-sum[pos];
    ll=pos;
    // cout<<"far "<<rr<<"\n";
    while (ll<rr)
    {
        // cout<<"gaga";
        int mid=(ll+rr+1)>>1;
        if (x[mid]-y<=r) ll=mid;
        else rr=mid-1;
    }
    // cout<<"time "<<rr<<"\n";
    b+=sum[ll]-sum[pos];
    if (ll==pos) return mkp(-1,0);
    return mkp(ll,r-x[ll]+y);
}
pii left(int &b,int y,int r)
{
    int pos=lower_bound(x+1,x+1+n,y)-x;
    if (pos==1) return mkp(-1,0);
    int ll=1,rr=pos;
    while (ll<rr)//找能打到的最远的怪
    {
        int mid=(ll+rr)>>1;
        if (b+sum[pos-1]>=find_mx2(mid,pos-1)) rr=mid;//考虑细节
        else ll=mid+1;
        // cout<<ll<<" "<<rr<<"\n";
    }
    b+=sum[pos-1]-sum[ll-1];
    if (ll==pos) return mkp(0,0);//一步都走不动
    // cout<<"here "<<y<<" "<<x[ll]<<" "<<r<<"\n";
    if (y-x[ll]<=r) return mkp(ll,r-(y-x[ll]));//能到ll
    b-=sum[pos-1]-sum[ll-1];
    rr=pos;
    while (ll<rr)
    {
        int mid=(ll+rr+1)>>1;
        if (y-x[mid]<=r) rr=mid;
        else ll=mid+1;
        // cout<<"gaga";
    }
    b+=sum[pos-1]-sum[ll-1];
    if (rr==pos) return mkp(-1,0);
    return mkp(ll,r-y+x[ll]);
}
void solve()
{
    cin>>n>>q;
    for (int i=1;i<=n;i++) cin>>a[i];
    for (int i=1;i<=n;i++) cin>>x[i];

    for (int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    for (int i=1;i<=n;i++)
    {
        st[i][0]=a[i]-sum[i-1];
        st2[i][0]=a[i]+sum[i];
    }
    for (int j=1;(1<<j)<=n;j++)
    for (int i=1;i+(1<<j)-1<=n;i++)
    {
        st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
        st2[i][j]=max(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
    }
    int b,y,r;
    while (q--)
    {
        cin>>b>>y>>r;
        int ans=b,ll=y,rr=y;
        while (1)
        {
            pii res=right(b,rr,r);
            // cout<<"ues";
            if (res.fst==-1) break;
            if (res.fst==0&&ll!=y&&rr!=y) break;
            // cout<<"hello";
            if (res.fst) { r=res.scd-(x[res.fst]-ll); rr=x[res.fst];}
            if (r<=0) break;
            // cout<<res.fst<<" "<<res.scd<<" "<<b<<"\n";
            // cout<<b<<" "<<rr<<" "<<r<<"\n";
            if (res.fst==n) break;
            // cout<<r<<"\n";
            res=left(b,ll,r); 
            // cout<<b<<" "<<res.fst<<" "<<res.scd<<"\n";
            if (res.fst==0) break;
            r=res.scd;
            ll=x[res.fst];
            r-=rr-ll;
            if (r<=0) break;
            if (res.fst==1||res.fst==-1) break;
        }
        // pii res=right(b,y,r);
        cout<<b<<" ";
    }
    cout<<"\n";
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    lg[0]=-1;
    for (int i=1;i<=200000;i++) lg[i]=lg[i>>1]+1; 
    cin>>_>>T; while (T--) solve(); return 0;
}