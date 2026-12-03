#include<bits/stdc++.h>

#define int long long

const int N=500005;

int n,q;
int s[N<<2];
int a[N],x[N];
int sa[N];

int mrg(int x,int y){
    return (a[x]>a[y])?x:y;
}

#define ls (id<<1)
#define rs ((id<<1)|1)

void build(int id,int l,int r){
    if(l==r) return (void)(s[id]=l);
    int mid=(l+r)>>1;
    build(ls,l,mid),build(rs,mid+1,r);
    s[id]=mrg(s[ls],s[rs]);
    return;
}

int qry(int id,int l,int r,int tl,int tr){
    if(tl<=l&&r<=tr) return s[id];
    int mid=(l+r)>>1;
    if(tr<=mid) return qry(ls,l,mid,tl,tr);
    if(tl>mid) return qry(rs,mid+1,r,tl,tr);
    return mrg(qry(ls,l,mid,tl,tr),qry(rs,mid+1,r,tl,tr));
}

int fndr(int id,int l,int r,int v){
    if(l==r) return l;
    int mid=(l+r)>>1;
    if(a[s[ls]]>v) return fndr(ls,l,mid,v);
    return fndr(rs,mid+1,r,v);
}

int fndr(int id,int l,int r,int tl,int tr,int v){
    if(tl<=l&&r<=tr){
        if(a[s[id]]>v) return fndr(id,l,r,v);
        return 0;
    }
    int mid=(l+r)>>1;
    if(tr<=mid) return fndr(ls,l,mid,tl,tr,v);
    if(tl>mid) return fndr(rs,mid+1,r,tl,tr,v);
    int res=fndr(ls,l,mid,tl,tr,v);
    if(res) return res;
    return fndr(rs,mid+1,r,tl,tr,v);
}

int fndl(int id,int l,int r,int v){
    if(l==r) return l;
    int mid=(l+r)>>1;
    if(a[s[rs]]>v) return fndl(rs,mid+1,r,v);
    return fndl(ls,l,mid,v);
}
int fndl(int id,int l,int r,int tl,int tr,int v){
    if(tl<=l&&r<=tr){
        if(a[s[id]]>v) return fndl(id,l,r,v);
        return 0;
    }
    int mid=(l+r)>>1;
    if(tr<=mid) return fndl(ls,l,mid,tl,tr,v);
    if(tl>mid) return fndl(rs,mid+1,r,tl,tr,v);
    int res=fndl(rs,mid+1,r,tl,tr,v);
    if(res) return res;
    return fndl(ls,l,mid,tl,tr,v);
}

int b,y,r;
int o;
int ml,mr;

void run(){
    std::cin>>n>>q;
    for(int i=1;i<=n;i++) std::cin>>a[i],sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;i++) std::cin>>x[i];
    build(1,1,n);
    for(int i=1;i<=q;i++){
        std::cin>>b>>y>>r; o=1;
        int p=std::lower_bound(x+1,x+n+1,y)-x;
        ml=p;
        mr=p-1;
        while(r){
            if(o==1&&mr==n) break;
            if(o==-1&&ml==1) break;
            if(b<a[ml-1]&&b<a[mr+1]) break;
            if(o==1){
                int nx=fndr(1,1,n,mr+1,n,b);
                if((!nx)||(y+r<x[nx])){
                    int p=std::upper_bound(x+1,x+n+1,y+r)-x;
                    if(p>mr) b+=sa[p-1]-sa[mr];
                    break;
                }else{
                    r-=x[nx]-y;
                    b+=sa[nx-1]-sa[mr];
                    mr=nx-1;
                    if(b>=a[nx]){
                        ++mr; b+=a[nx];
                    }else{
                        o=-1;
                    }
                    y=x[nx];
                }
            }else{
                int nx=fndl(1,1,n,1,ml-1,b);
                if((!nx)||(y-r>x[nx])){
                    int p=std::lower_bound(x+1,x+n+1,y-r)-x-1;
                    if(p<ml) b+=sa[ml-1]-sa[p];
                    break;
                }else{
                    r-=y-x[nx];
                    b+=sa[ml-1]-sa[nx];
                    ml=nx+1;
                    if(b>=a[nx]){
                        --ml; b+=a[nx];
                    }else{
                        o=1;
                    }
                    y=x[nx];
                }
            }
        }
        std::cout<<b<<' ';
    }
    std::cout<<'\n';

    return;
}

int c,t;
signed main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);
    
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    std::cin>>c>>t; while(t--) run();

    return 0;
}
