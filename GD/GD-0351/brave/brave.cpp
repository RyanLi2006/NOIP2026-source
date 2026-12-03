#include<bits/stdc++.h>
using namespace std;
// #define int long long 
const int N=5e5+50;
int n,m,k,q;
long long a[N],x[N];
long long ans[N];
#define mid (l+r>>1)
#define lc (u<<1)
#define rc (lc|1)
#define ls lc,l,mid
#define rs rc,mid+1,r
#define root 1,1,n
struct seg{
    long long lx,rx,ti;
    long long mx,rmx,lmx,sum;
}t[N<<3];
void pushup(int u){
    t[u].lx=t[lc].lx,t[u].rx=t[rc].rx,t[u].ti=t[lc].ti+t[rc].ti+t[rc].lx-t[lc].rx;
    t[u].sum=t[lc].sum+t[rc].sum;
    t[u].mx=max(t[lc].mx,t[rc].mx);
    t[u].rmx=max(t[lc].rmx,max(0ll,t[rc].rmx-t[lc].sum));
    t[u].lmx=max(t[rc].lmx,max(0ll,t[lc].lmx-t[rc].sum));
}
void build(int u,int l,int r){
    if(l==r){
        t[u].lmx=t[u].rmx=t[u].mx=t[u].sum=a[l];
        t[u].lx=t[u].rx=x[l];
        t[u].ti=0;
        return ;
    }
    build(ls);
    build(rs);
    pushup(u);
}
void rquery(int u,int l,int r,int pos,long long &x,int &p,long long &ti){
    if(ti<0)return ;

    if(pos<=l){
        if(l==r){
            if(t[u].rmx>x)p=l;
            else x+=t[u].sum;
            return ;
        }
        if(t[u].rmx<=x&&t[u].ti<=ti){
            x+=t[u].sum,ti-=t[u].ti;
            return ;
        }else if(t[lc].rmx>x||(t[lc].ti>=ti)){
            rquery(ls,pos,x,p,ti);
            return ;
        }else{
            x+=t[lc].sum,ti-=t[lc].ti+t[rc].lx-t[lc].rx;
            if(ti>=0)rquery(rs,pos,x,p,ti);
            return ;
        }
    }
    if(pos<=mid){
        rquery(ls,pos,x,p,ti);
        if(p)return ;
        ti-=t[rc].lx-t[lc].rx;
    }
    if(ti<0)return ;
    rquery(rs,pos,x,p,ti);
    return ;
}
void lquery(int u,int l,int r,int pos,long long &x,int &p,long long &ti){
    if(ti<0)return ;
    
    if(r<=pos){
        if(l==r&&t[u].lmx>x){
            if(t[u].lmx>x)p=l;
            else x+=t[u].sum;
            return ;
        }
        if(t[u].lmx<=x&&t[u].ti<=ti){
            x+=t[u].sum,ti-=t[u].ti;
            return ;
        }
        else if(t[rc].lmx>x||t[rc].ti>=ti){
            lquery(rs,pos,x,p,ti);
            return ;
        }else{
            x+=t[rc].sum,ti-=t[rc].ti+t[rc].lx-t[lc].rx;
            if(ti>=0)lquery(ls,pos,x,p,ti);
            return ;
        }
    }
    if(pos>mid){
        lquery(rs,pos,x,p,ti);
        if(p)return ;
        ti-=t[rc].lx-t[lc].rx;
    }
    if(ti<0)return ;
    lquery(ls,pos,x,p,ti);
    return ;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    build(root);
    while(q--){
        long long y,b,ti;
        int l=0,r=n,pos=0;
        cin>>b>>y>>ti;
        if(y<x[1]){
            ti-=x[1]-y;
            if(ti>=0)rquery(root,1,b,pos,ti);
            cout<<b<<" ";
            ans[q]=b;
            continue;
        }
        if(y>x[n]){
            cout<<b<<" ";
            ans[q]=b;
            continue;
        }
        while(l+1<r){
            if(x[mid]<y)l=mid;
            else r=mid;
        }
        ti-=x[r]-y;
        while(ti>=0){
            if(b<a[r]&&b<a[l])break;
            rquery(root,r,b,pos,ti);
            if(pos)r=pos,ti-=x[r]-x[l],pos=0;
            else break;

            if(ti<0)break;
            lquery(root,l,b,pos,ti);
            if(pos)l=pos,ti-=x[r]-x[l],pos=0;
            else break;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T=1;
    cin>>c>>T;
    while(T--){solve();}
    return 0;
}
/*
84 4 85 12 52 41
84 4 85 12 75 41
*/