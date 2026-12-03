#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define fr(i,s,e) for(int i=s;i<=e;i++)
#define dfr(i,s,e) for(int i=s;i>=e;i--)
#define fi first
#define se second
#define pb push_back
#define endl '\n'
const int N=5e5+10;
int a[N];
ll rps[N];
struct cq{
    vector<int> gx[N];
    int lson[N*20],rson[N*20],minv[N*20];
    #define ls lson[p]
    #define rs rson[p]
    #define mv minv[p]
    #define mid ((l+r)>>1)
    int ct=0,rt[N];
    inline int newn(int bak=0){
        int p=++ct;
        ls=lson[bak],rs=rson[bak],mv=minv[bak];
        return p;
    }
    void upd(int &p,int l,int r,int pos,int v){
        p=newn(p);
        if(l==r)return mv=v,void();
        if(pos<=mid)upd(ls,l,mid,pos,v);
        else upd(rs,mid+1,r,pos,v);
        mv=min(minv[ls],minv[rs]);
    }
    int query(int p,int l,int r,int L,int R){
        if((!p)||r<L||R<l||R<L)return 0x3f3f3f3f;
        if(L<=l&&r<=R)return mv;
        return min(query(ls,l,mid,L,R),query(rs,mid+1,r,L,R));
    }
    ll q[N];
    vector<ll> vl;
    int n;
    void init(int _n){
        n=_n;
        minv[0]=0x3f3f3f3f;
        ct=0;
        fr(i,1,n)q[i]=q[i-1]+a[i],gx[i].clear(),rt[i]=0;
        vector<pair<ll,int> > tp;
        vl.clear();
        fr(i,1,n)vl.pb(2*q[i-1]-q[i]);
        sort(vl.begin(),vl.end()),vl.erase(unique(vl.begin(),vl.end()),vl.end());
        fr(i,1,n){
            ll w=2*q[i-1]-q[i];
            int ps=upper_bound(vl.begin(),vl.end(),w)-vl.begin();
            gx[ps].pb(i);
        }
        fr(i,1,n){
            rt[i]=rt[i-1];
            for(auto x:gx[i])
                upd(rt[i],1,n,x,x);
        }
    }
    int qry(int l,ll v){
        v=q[l-1]-v;
        int ps=lower_bound(vl.begin(),vl.end(),v)-vl.begin();
        return query(rt[ps],1,n,l,n);
    }
}tl,tr;
ll q[N];
int n;
void walkr(ll &np,ll &b,ll &tim){ // np <- las no
    int tnx=lower_bound(rps+1,rps+n+1,np)-rps;
    if(tnx==n+1)tim=-1;
    else tim-=rps[tnx]-np;
    if(tim<0)return;
    int nx=tr.qry(tnx,b);
   // cout << nx << endl;
    if(nx==0x3f3f3f3f)nx=n+1;
    ll dx=rps[nx]-rps[tnx];
    if(tim>=dx){
        tim-=dx,np=rps[nx];
        b+=q[nx-1]-q[tnx-1];
    }
    else{
        nx=upper_bound(rps+1,rps+n+1,rps[tnx]+tim)-rps;
       // cout << rps[tnx] << " " << tim << " " << nx << endl;
        tim=-1;
        if(nx>=tnx)b+=q[nx-1]-q[tnx-1];
    }
}
void walkl(ll &np,ll &b,ll &tim){ // np <- las no
    int tnx=upper_bound(rps+1,rps+n+1,np)-rps-1;
    if(tnx==0)tim=-1;
    else tim-=np-rps[tnx];
    if(tim<0)return;
    int nx=tl.qry(n-tnx+1,b);
    if(nx==0x3f3f3f3f)nx=0;
    else nx=n-nx+1;
    ll dx=rps[tnx]-rps[nx];
    if(tim>=dx){
        tim-=dx,np=rps[nx];
        b+=q[tnx]-q[nx];
    }
    else{
        nx=lower_bound(rps+1,rps+n+1,rps[tnx]-tim)-rps-1;
        tim=-1;
        if(tnx>=nx)b+=q[tnx]-q[nx];
    }
}
void solve(){
    int Q;
    cin >> n >> Q;
    fr(i,1,n)cin >> a[i],q[i]=q[i-1]+a[i];
    fr(i,1,n)cin >> rps[i];
    rps[n+1]=1e17;
    rps[0]=-1e17;
    tr.init(n);
    reverse(a+1,a+n+1);
    tl.init(n);
    while(Q--){
        ll b,t,nps;int fx=1;
        cin >> b >> nps >> t;
        ll l=nps,r=nps,lasl=-1,lasr=-1;
        int ct=0;
        while(t>=0){
            if(fx){
                walkr(r,b,t);
                ll dx=r-l;
                t-=dx;
                if(r==lasr)break;
                lasr=r;
            }
            else{
                walkl(l,b,t);
                ll dx=r-l;
                t-=dx;
                if(l==lasl)break;
                lasl=l;
            }
            fx^=1;
        }
        cout << b << " ";
    }
    cout << endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)solve();
    return 0;
}
