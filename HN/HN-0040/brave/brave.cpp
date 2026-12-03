#include <bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int,int>
#define fs first
#define sc second
#define all(v) v.begin(),v.end()
#define pb push_back
#define ppb pop_back
using namespace std;
const int N=5e5+5;
inline void MAX(auto &x,auto y){x=x<y?y:x;}
inline void MIN(auto &x,auto y){x=x<y?x:y;}
int n,a[N];
ll b[N],s[N];
struct SGT1
{
    ll t[1<<20];
    void build(int p=1,int l=1,int r=n)
    {
        if(l==r) return void(t[p]=a[l]-s[l-1]);
        int mid=l+r>>1;
        build(p<<1,l,mid);
        build(p<<1|1,mid+1,r);
        t[p]=max(t[p<<1],t[p<<1|1]);
    }
    int find(int x,ll k,ll k1,int p=1,int l=1,int r=n)
    {
        if(t[p]<=k&&b[r]<=k1) return n+1;
        if(l==r) return l;
        int mid=l+r>>1;
        if(x<l) return t[p<<1]<=k&&b[mid]<=k1?find(x,k,k1,p<<1|1,mid+1,r):find(x,k,k1,p<<1,l,mid);
        if(x>mid) return find(x,k,k1,p<<1|1,mid+1,r);
        int w=find(x,k,k1,p<<1,l,mid);
        return w<=n?w:(t[p<<1|1]<=k&&b[r]<=k1?n+1:find(x,k,k1,p<<1|1,mid+1,r));
    }
}sgt1;
struct SGT2
{
    ll t[1<<20];
    void build(int p=1,int l=1,int r=n)
    {
        if(l==r) return void(t[p]=a[l]+s[l]);
        int mid=l+r>>1;
        build(p<<1,l,mid);
        build(p<<1|1,mid+1,r);
        t[p]=max(t[p<<1],t[p<<1|1]);
    }
    int find(int x,ll k,ll k1,int p=1,int l=1,int r=n)
    {
        if(t[p]<=k&&b[l]>=k1) return 0;
        if(l==r) return l;
        int mid=l+r>>1;
        if(x>r) return t[p<<1|1]<=k&&b[mid+1]>=k1?find(x,k,k1,p<<1,l,mid):find(x,k,k1,p<<1|1,mid+1,r);
        if(x<=mid) return find(x,k,k1,p<<1,l,mid);
        int w=find(x,k,k1,p<<1|1,mid+1,r);
        return w?w:(t[p<<1]<=k&&b[l]>=k1?0:find(x,k,k1,p<<1,l,mid));
    }
}sgt2;
void solve()
{
    int q;cin>>n>>q;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)
        cin>>b[i];
    sgt1.build(),sgt2.build();
    while(q--)
    {
        ll w,lim;int x,l,r;cin>>w>>x>>lim;
        l=lower_bound(b+1,b+n+1,x)-b,r=l-1,lim-=b[l]-x;
        if(l>n||lim<0)
        {
            cout<<w<<' ';
            continue;
        }
        bool op,flag=0;
        if(w>=a[l]) r++,op=1;
        else op=0,flag=1;
        while(lim>0)
        {
            if(op)
            {
                if(r==n) break;
                if(b[r+1]-b[r]>lim||w+s[r]-s[l-1]<a[r+1])
                {
                    if(flag) break;
                    flag=1,op^=1,lim-=(b[r+1]-b[r]<<1)+b[r]-b[l];
                    continue;
                }
                int r1=r;
                r=sgt1.find(r+1,w-s[l-1],lim+b[r1])-1,lim-=b[r]-b[r1];
                if(r==n) break;
                flag=1,op^=1,lim-=(b[r+1]-b[r]<<1)+b[r]-b[l];
            }
            else
            {
                if(l==1) break;
                if(b[l]-b[l-1]>lim||w+s[r]-s[l-1]<a[l-1])
                {
                    if(flag) break;
                    flag=1,op^=1,lim-=(b[l]-b[l-1]<<1)+b[r]-b[l];
                    continue;
                }
                int l1=l;
                l=sgt2.find(l-1,w+s[r],b[l1]-lim)+1,lim-=b[l1]-b[l];
                if(l==1) break;
                flag=1,op^=1,lim-=(b[l]-b[l-1]<<1)+b[r]-b[l];
            }
        }
        cout<<w+s[r]-s[l-1]<<' ';
    }
    cout<<'\n';
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C,T;cin>>C>>T;
    while(T--) solve();
    return 0;
}