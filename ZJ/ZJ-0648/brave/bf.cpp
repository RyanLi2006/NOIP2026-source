#include<bits/stdc++.h>
using namespace std;
#define int long long 
int tr1[21][500500],tr2[21][500500];
int f[1001001],g[1001001];
int fa[1001001],ga[1001001];
int a[1001001],b[1001001];
int n,q;
void build(int p,int l,int r){
    for (int i=1;i<=n;i++)tr1[0][i]=g[i],tr2[0][i]=f[i];
    for (int i=1;i<=__lg(n);i++)
    for (int j=(1<<i);j<=n;j++){
        tr1[i][j]=min(tr1[i-1][j],tr1[i-1][j-(1<<i-1)]);
    }
    for (int i=1;i<=__lg(n);i++)
    for (int j=1;j+(1<<i)-1<=n;j++){
        tr2[i][j]=min(tr2[i-1][j],tr2[i-1][j+(1<<i-1)]);
    }
    
    // if(l==r)return tr1[p]=g[l],tr2[p]=f[l],void();
    // int mid=l+r>>1;
    // build(p<<1,l,mid);build(p<<1|1,mid+1,r);
    // tr1[p]=min(tr1[p<<1],tr1[p<<1|1]);
    // tr2[p]=min(tr2[p<<1],tr2[p<<1|1]);
}
int findl(int p,int l,int r,int x,int val){
    for (int i=__lg(x);i>=0&&x>=1;i--)
    if(x-(1<<i)>=0&&tr1[i][x]>=val)x-=1<<i;
    return x;
    // if(l==r){
    //     if(tr1[p]>=val)return l-1;
    //     return l;
    // }
    // int mid=l+r>>1;
    // if(x<=mid)return findl(p<<1,l,mid,x,val);
    // else if(x>=r){
    //     if(tr1[p<<1|1]>=val)return findl(p<<1,l,mid,x,val);
    //     else return findl(p<<1|1,mid+1,r,x,val);
    // }else {
    //     int t=findl(p<<1|1,mid+1,r,x,val);
    //     if(t<=mid)return findl(p<<1,l,mid,x,val);
    //     else return t;
    // }
}
int findr(int p,int l,int r,int x,int val){
    for (int i=__lg(n-x+1);i>=0&&x<=n;i--)
    if(x+(1<<i)<=n+1&&tr2[i][x]>=val)x+=1<<i;
    return x;
    // if(l==r){
    //     if(tr2[p]>=val)return r+1;
    //     return r;
    // }
    // int mid=l+r>>1;
    // if(x>=mid+1)return findr(p<<1|1,mid+1,r,x,val);
    // else if(x<=l){
    //     if(tr2[p<<1]>=val)return findr(p<<1|1,mid+1,r,x,val);
    //     else return findr(p<<1,l,mid,x,val);
    // }else{
    //     int t=findr(p<<1,l,mid,x,val);
    //     if(t>=mid+1)return findr(p<<1|1,mid+1,r,x,val);
    //     else return t;
    // }
}
void solve(){
    cin>>n>>q;
    for (int i=1;i<=n;i++)
    cin>>a[i],fa[i]=fa[i-1]+a[i];
    for (int i=1;i<=n;i++)
    f[i]=fa[i-1]-a[i];
    ga[n+1]=0;
    for (int i=n;i>=1;i--)
    ga[i]=ga[i+1]+a[i];
    for (int i=1;i<=n;i++)
    g[i]=ga[i+1]-a[i];
    for (int i=1;i<=n;i++)
    cin>>b[i];
    build(1,1,n);
    b[0]=-1e18,b[n+1]=1e18;
    while(q--){
        int x,y,len;
        cin>>x>>y>>len;
        int pos=lower_bound(b+1,b+n+1,y)-b;
        int ll=pos-1,rr=pos;
        while(len>0){
            if(rr>n)break;
            int rp=findr(1,1,n,rr,-(x-fa[rr-1]));
            if(len<=b[rp]-y){
                int t=upper_bound(b+1,b+n+1,y+len)-b;
                t=min(t,rp);
                x+=max(0ll,fa[t-1]-fa[rr-1]);
                break;
            }
            len-=b[rp]-y;y=b[rp];x+=fa[rp-1]-fa[rr-1];
            if(ll<1)break; 
            int lp=findl(1,1,n,ll,-(x-ga[ll+1]));
            if(len<=y-b[lp]){
                int t=lower_bound(b+1,b+n+1,y-len)-b;
                t=max(t,lp+1);
                x+=max(0ll,fa[ll]-fa[t-1]);
                break;
            }
            len-=y-b[lp];y=b[lp];x+=fa[ll]-fa[lp];
            if(rp==rr&&lp==ll)break;
            rr=rp;ll=lp;
        }
        cout<<x<<" ";
        // exit(0);
    }
    cout<<"\n";
    // exit(0);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,T;
    cin>>cid>>T;
    while(T--)solve();
}