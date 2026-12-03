#include<bits/stdc++.h>
// #include<ctime>
using namespace std;
#define ll long long 
#define F(i,k,n) for (int i=(k);i<=(n);i++)
#define R(i,k,n) for (int i=(k);i>=(n);i--)
#define pu push_back
#define mpr make_pair
#define db long double
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
const int N=5e5+10;
const int M=21;
const int inf=1e9+2;
const int mod=998244353;
struct node{
    int l,r;
    ll mx;
}tr[N<<2],tr2[N<<2];
int c,t,n,q,qx;
ll qt;
ll qb;
int a[N],x[N];
ll s[N],suf[N];
void build(int p,int l,int r){
    tr[p].l=l,tr[p].r=r;
    if (l==r){
        tr[p].mx=a[l]-s[l-1];
        return;
    }
    int mid=(l+r)>>1;
    build(ls(p),l,mid);
    build(rs(p),mid+1,r);
    tr[p].mx=max(tr[ls(p)].mx,tr[rs(p)].mx);
}
void build2(int p,int l,int r){
    tr2[p].l=l,tr2[p].r=r;
    if (l==r){
        tr2[p].mx=a[l]-suf[l+1];
        return;
    }
    int mid=(l+r)>>1;
    build2(ls(p),l,mid);
    build2(rs(p),mid+1,r);
    tr2[p].mx=max(tr2[ls(p)].mx,tr2[rs(p)].mx);
}
int qry(int p,int l,int r,ll x){
    if (tr[p].mx<=x) return -1;
    if (l<=tr[p].l && tr[p].r<=r){
        if (tr[p].l==tr[p].r) return tr[p].l;
        if (tr[ls(p)].mx>x) return qry(ls(p),l,r,x);
        return qry(rs(p),l,r,x);
    }
    int mid=(tr[p].l+tr[p].r)>>1;
    if (l<=mid && tr[ls(p)].mx>x){
        int g=qry(ls(p),l,r,x);
        if (g!=-1) return g;
    }
    if (mid+1<=r && tr[rs(p)].mx>x) return qry(rs(p),l,r,x);
    return -1;
}
int qry2(int p,int l,int r,ll x){
    if (tr2[p].mx<=x) return -1;
    if (l<=tr2[p].l && tr2[p].r<=r){
        if (tr2[p].l==tr2[p].r) return tr2[p].l;
        if (tr2[rs(p)].mx>x) return qry2(rs(p),l,r,x);
        return qry2(ls(p),l,r,x);
    }
    int mid=(tr2[p].l+tr2[p].r)>>1;
    if (mid+1<=r && tr2[rs(p)].mx>x){
        int g=qry2(rs(p),l,r,x);
        if (g!=-1) return g;
    }
    if (l<=mid && tr2[ls(p)].mx>x) return qry2(ls(p),l,r,x);
    return -1;
}
ll gt(int l,int r,ll t,bool A,ll nb){
    while (1){
        if ((!l || a[l]>nb) && (r==n+1 || a[r]>nb)) return nb;
        if (A==1){
            if (r==n+1) return nb;
            if (t<x[r]-x[l]) return nb;
            t-=(x[r]-x[l]);
            int p=qry(1,r,n,nb-s[r-1]);
            if (p==-1 && t>=(x[n]-x[r])) return nb+s[n]-s[r-1];
            if (p==-1 || t<x[p]-x[r]){
                int g=upper_bound(x+1,x+1+n,x[r]+t)-x;
                return nb+s[g-1]-s[r-1];
            } 
            t-=(x[p]-x[r]),A=0,nb+=s[p-1]-s[r-1];
            r=p;
        }
        else{
            if (!l) return nb;
            if (t<x[r]-x[l]) return nb;
            t-=(x[r]-x[l]);
            int p=qry2(1,1,l,nb-suf[l+1]);
            if (p==-1 && t>=(x[l]-x[1])) return nb+suf[1]-suf[l+1];
            if (p==-1 || t<(x[l]-x[p])){
                int g=lower_bound(x+1,x+1+n,x[l]-t)-x-1;
                return nb+suf[g+1]-suf[l+1];
            } 
            t-=(x[l]-x[p]),A=1,nb+=suf[p+1]-suf[l+1];
            l=p;
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    // clock_t st=clock();
    cin>>c>>t;
    // int FN=0;
    while (t--){
        cin>>n>>q;
        // FN+=n;
        // FN+=q;
        F(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];
        suf[n+1]=0;
        R(i,n,1) suf[i]=suf[i+1]+a[i];
        build(1,1,n);
        build2(1,1,n);
        F(i,1,n) cin>>x[i];
        x[0]=-inf;
        while (q--){
            cin>>qb>>qx>>qt;
            int fs=lower_bound(x+1,x+1+n,qx)-x-1;
            qt+=qx-x[fs];
            cout<<gt(fs,fs+1,qt,1,qb)<<' ';
        }
        cout<<'\n';
    }
    // clock_t en=clock();
    // cerr<<FN<<'\n';
    // cerr<<fixed<<setprecision(9)<<(db)(en-st)/CLOCKS_PER_SEC<<'\n';
    return 0;
}