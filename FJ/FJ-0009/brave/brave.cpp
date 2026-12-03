#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
#define all(x) x.begin(),x.end()
#define sz(x) ((int)x.size())
#define fi first
#define se second
using namespace std;
int c,t,n,q;
const int N=5e5+10,inf=2e9;
const ll infs=2e18;
int a[N],x[N];
ll bs[N];
struct node
{
    ll b,y,r;
    int id;
    friend bool operator < (const node &a,const node &b)
    {
        return a.y<b.y;
    }
}p[N];
ll ans[N];
ll gt(int l,int r){return bs[r]-bs[l-1];}
int l[N],r[N];
int fr(int p)
{
    int v=a[p],l=p+1,r=n,ans=n+1;
    while(l<=r)
    {
        int mid=l+r>>1;
        if(bs[mid]-bs[p]>=v) ans=mid,r=mid-1;
        else l=mid+1;
    }
    return ans;
}
int fl(int p)
{
    int v=a[p],l=1,r=p-1,ans=0;
    while(l<=r)
    {
        int mid=l+r>>1;
        if(bs[p-1]-bs[mid-1]>=v) ans=mid,l=mid+1;
        else r=mid-1;
    }
    return ans;
}
void ins(vector<int> &p,int x)
{
    p.insert(lower_bound(all(p),x),x);
}
void ers(vector<int> &p,int x)
{
    p.erase(lower_bound(all(p),x));
}
struct opt{
    int x,f,ty;
};
int fd(ll y)
{
    return upper_bound(x+1,x+n+1,y)-x-1;
}
int fd1(ll y)
{
    return lower_bound(x+1,x+n+1,y)-x;
}
ll calc(ll b,ll y,ll r,vector<int> &ls,vector<int> &rs)
{
    ll ti=0;
    int p=sz(ls)-1,q=0,t=1,ct=0;
    if(!sz(rs)) return b;
    while(ti<r)
    {
        // clog<<p<<" "<<q<<endl;
        if(t) 
        {
            while(ti<r&&q<sz(rs))
            {
                int ps=rs[q];
                if(b<a[ps])
                {
                    ct++;
                    ti+=x[ps]-y;
                    y=x[ps];
                    t=0;
                    if(ct>=2) return b;
                    break;
                }
                else{
                    ct=0;
                    ll v=x[ps]-y;
                    if(v>r-ti) return b;
                    ll ts=(q==sz(rs)-1?infs:x[rs[q+1]]-1);
                    ts=min(ts,y+(r-ti));
                    ti+=(ts-y);
                    y=ts;
                    int ds;
                    if(y==(q==sz(rs)-1?infs:x[rs[q+1]]-1)) ds=rs[q+1]-1;
                    else ds=fd(y);
                    b+=bs[ds]-bs[ps-1];
                    q++;
                }
            }
        }
        else{
            if(p<0) return b;
            while(ti<r&&p>=0)
            {
                int ps=ls[p];
                if(b<a[ps])
                {
                    ct++;
                    ti+=y-x[ps];
                    y=x[ps];
                    t=1;
                    if(ct>=2) return b;
                    break;
                }
                else{
                    ct=0;
                    ll v=y-x[ps];
                    if(v>r-ti) return b;
                    ll ts=(p==0?-infs:x[ls[p-1]]+1);
                    ts=max(ts,y-(r-ti));
                    ti+=y-ts;
                    y=ts;
                    int ds;
                    if(y==(p==0?-infs:x[ls[p-1]]+1)) ds=ls[p-1]+1;
                    else ds=fd1(y);
                    b+=bs[ps]-bs[ds-1];
                    p--;
                }
            }
        }
    }
    return b;
}
vector<opt> op[N];
int _=0;
void solve()
{
    ++_;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i],bs[i]=a[i]+bs[i-1];
    for(int i=1;i<=n;i++) cin>>x[i];
    // if(_==29)
    // {
    //     clog<<n<<' '<<q<<endl;
    //     for(int i=1;i<=n;i++) clog<<a[i]<<' ';
    //     for(int i=1;i<=n;i++) clog<<x[i]<<" ";
    //     clog<<endl;
    // }
    x[n+1]=inf;
    for(int i=0;i<=n;i++) op[i].clear();
    for(int i=1;i<=q;i++)
    {
        ll b,y,r;
        cin>>b>>y>>r;
        // if(_==29) clog<<b<<' '<<y<<' '<<r<<endl;
        p[i]={b,y,r,i};
    }
    sort(p+1,p+q+1);
    for(int i=1;i<=n;i++) r[i]=fr(i);
    for(int i=1;i<=n;i++) l[i]=fl(i);
    for(int i=1;i<=n;i++)
    {
        opt x;
        x={i,1,1};
        op[l[i]].pb(x);
        x={i,1,-1};
        op[i].pb(x);

        x={i,0,1};
        op[i].pb(x);
        x={i,0,-1};
        op[r[i]].pb(x);

    }
    int nw=1;
    vector<int> ls,rs;
    for(int i=0;i<=n;i++)
    {
        for(auto &o:op[i])
        {
            int x=o.x,f=o.f,ty=o.ty;
            if(ty==1)
            {
                if(f) ins(rs,x);
                else ins(ls,x);
            }
            else{
                if(f) ers(rs,x);
                else ers(ls,x);
            }
        }
        while(nw<=q&&p[nw].y<x[i+1]) ans[p[nw].id]=calc(p[nw].b,p[nw].y,p[nw].r,ls,rs),++nw;
    }
    for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
    cout<<"\n";
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}