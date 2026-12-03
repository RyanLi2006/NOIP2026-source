#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[550000],x[550000];
int sum[550000],b[550000],b2[550000];
int n,q;
using ll=long long;
struct Sgt{
    int val[550000<<2],val2[550000<<2];
    int vbl[550000<<2],vbl2[550000<<2];
    void pushup(int c){
        val[c]=max(val[c<<1],val[c<<1|1]);
        val2[c]=min(val2[c<<1],val2[c<<1|1]);
        vbl[c]=max(vbl[c<<1],vbl[c<<1|1]);
        vbl2[c]=min(vbl2[c<<1],vbl2[c<<1|1]);
    }
    void build(int c,int l,int r,int *bb,int *bb2){
        if(l==r){
            val2[c]=val[c]=bb[l];
            vbl[c]=vbl2[c]=bb2[l];
            return;
        }
        int mid=l+r>>1;
        build(c<<1,l,mid,bb,bb2);
        build(c<<1|1,mid+1,r,bb,bb2);
        pushup(c);
    }
    int qmx(int c,int l,int r,int ql,int qr){
        if(l>qr||r<ql)return 0xcfcfcfcf;
        if(ql<=l&&r<=qr)return val[c];
        int mid=l+r>>1;
        return max(qmx(c<<1,l,mid,ql,qr),qmx(c<<1|1,mid+1,r,ql,qr));
    }
    int qmx2(int c,int l,int r,int ql,int qr){
        if(l>qr||r<ql)return 0xcfcfcfcf;
        if(ql<=l&&r<=qr)return vbl[c];
        int mid=l+r>>1;
        return max(qmx(c<<1,l,mid,ql,qr),qmx(c<<1|1,mid+1,r,ql,qr));
    }
    int query(int c,int l,int r,int ql,int v){
        // cerr<<c<<" "<<l<<" "<<r<<" "<<ql<<" "<<v<<" "<<":"<<val[c]<<" "<<val2[c]<<"\n";
        if(r<ql)return -1;
        // int qmx=max(mx,val[c]);
        if(val[c]<=v){
            if(qmx(1,1,n,ql,r)<=v){
                return r;
            }
        }
        if(val2[c]>v)return -1;
        if(l==r){
            if(qmx(1,1,n,ql,r)<=v)return r;
            return -1;
        }
        int mid=l+r>>1;
        return max(query(c<<1,l,mid,ql,v),query(c<<1|1,mid+1,r,ql,v));
    }
    int query2(int c,int l,int r,int qr,int v){
        if(l>qr)return n+1;
        if(val[c]<=v){
            if(qmx(1,1,n,l,qr)<=v){
                return l;
            }
        }
        if(val2[c]>v)return n+1;
        if(l==r){
            if(qmx(1,1,n,l,qr)<=v)return l;
            return n+1;
        }
        int mid=l+r>>1;
        return min(query2(c<<1,l,mid,qr,v),query(c<<1|1,mid+1,r,qr,v));
    }
}sgt;
ll ret[5];
void run(int X,ll remain,int ability,int flg){ // X is idx, not pos
    int r1;
    // cerr<<x[X]+remain<<" ";
    if(flg==1){
        r1=lower_bound(x+X,x+n+1,x[X]+remain)-x;
    }else r1=lower_bound(x+1,x+X+1,x[X]-remain)-x;
    // cerr<<r1<<"\n";
    if(x[X]+remain*flg!=x[r1])r1-=flg;
    int r2;
    if(flg==1)r2=sgt.query(1,1,n,X,ability-sum[X-1]);
    else r2=sgt.query2(1,1,n,X,ability+sum[X]);
    if(flg==-1){
        if(a[X]>ability)r2=n+1;
    }
    int f;
    if(flg==1)f=min(r1,r2);
    else f=max(r1,r2);
    // cerr<<f<<"\n";
    if(f==-1||f==n+1){
        ret[1]=X,ret[2]=remain,ret[3]=ability;
    }else{
        ret[1]=f+flg,ret[2]=remain-abs(x[X]-x[f+flg]);
        if(flg==1)ret[3]=ability+sum[f]-sum[X-1];
        else ret[3]=ability+sum[X]-sum[f-1];
    }
}
bool vis[550000][4];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=a[i]+sum[i-1];
        b[i]=a[i]-sum[i-1];
        // cerr<<b[i]<<" ";
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=n;i++){
        b2[i]=a[i]+sum[i];
    }
    // cerr<<sgt.val2[1]<<"\n";
    memset(sgt.val2,0x3f,sizeof sgt.val2);
    memset(sgt.val,0xcf,sizeof sgt.val);
    memset(sgt.vbl2,0x3f,sizeof sgt.vbl2);
    memset(sgt.vbl,0xcf,sizeof sgt.vbl);
    memset(vis,0,sizeof vis);
    sgt.build(1,1,n,b,b2);
    for(int i=1;i<=q;i++){
        int B,y;
        ll r;
        cin>>B>>y>>r;
        int ty=lower_bound(x+1,x+n+1,y)-x;
        // if(x[ty]!=y)ty++;
        if(x[1]>=y)ty=1,r-=x[1]-y;
        else r-=x[ty]-y;
        ret[1]=ty,ret[2]=r,ret[3]=B;
        if(ret[1]>n){
            cout<<ret[3]<<" \n"[i==q];
            continue;
        }
        // cerr<<ret[1]<<" "<<ret[2]<<" "<<ret[3]<<"\n";
        int flg=1;
        while(ret[2]>=0){
            run(ret[1],ret[2],ret[3],flg);
            if(vis[ret[1]][flg+1])break;
            vis[ret[1]][flg+1]=1;
            // cerr<<ret[1]<<" "<<ret[2]<<" "<<ret[3]<<"\n";
            if((ret[1]<1&&flg==-1)||(ret[1]>n&&flg==1))break;
            ret[2]-=abs(x[ret[1]]-x[ret[1]-flg]);
            ret[1]-=flg;
            flg*=-1;
        }
        cout<<ret[3]<<" \n"[i==q];
    }
    // cout<<"\n";
}
signed main(){
#ifndef HCX
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
#endif
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
// 0 2 
// 5 2 
// 1 1 1 1 1
// 1 2 3 4 5
// build: g++ -O2 brave.cpp -o brave -static -std=c++14
// debug: g++ brave.cpp -o brave -Wall -Wextra -Wconversion -Wshadow -fsanitize=address,undefined -DHCX -std=c++14 