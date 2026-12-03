#include<bits/stdc++.h>
#define  ll long long
using namespace std;
const int N=500010;
int n,q;
ll a[N];
int x[N],vis[N];
ll sum[N],sumb[N];
struct TreeR{
    ll tr[N<<2];
    void pushup(int node){
        tr[node]=max(tr[node<<1],tr[node<<1|1]);
    }
    void build(int l,int r,int node){
        if(l==r){
            tr[node]=a[l]-sum[l-1];
            // if(l==1) cout<<"THESHY"<<endl;
            // cout<<l<<' '<<tr[node]<<endl;
            return;
        }
        int mid=(l+r)>>1;
        build(l,mid,node<<1);build(mid+1,r,node<<1|1);
        pushup(node);
        // cout<<l<<' '<<r<<' '<<tr[node]<<endl;
    }
    int searchR(int l,int r,int x,int y,ll v,int node){
        // cout<<l<<' '<<r<<endl;
        if(x>y) return n+1;
        if(l==r){
            // cout<<tr[node]<<' '<<v<<endl;
            if(tr[node]<=v) return n+1;
            else return l;
        }
        int mid=(l+r)>>1;
        if(x<=l && r<=y){
            if(tr[node<<1]>v) return searchR(l,mid,x,y,v,node<<1);
            else return searchR(mid+1,r,x,y,v,node<<1|1); 
        }
        int res=n+1;
        if(x<=mid) res=searchR(l,mid,x,y,v,node<<1);
        
        if(y>mid && res==n+1) res=searchR(mid+1,r,x,y,v,node<<1|1);//cout<<l<<' '<<r<<' '<<res<<endl;
        return res;
    }
}TR;
struct TreeL{
    ll tr[N<<2];
    void pushup(int node){
        tr[node]=max(tr[node<<1],tr[node<<1|1]);
    }
    void build(int l,int r,int node){
        if(l==r){
            tr[node]=a[l]-sumb[l+1];
            return;
        }
        int mid=(l+r)>>1;
        build(l,mid,node<<1);build(mid+1,r,node<<1|1);
        pushup(node);
    }
    int searchL(int l,int r,int x,int y,ll v,int node){
        if(x>y) return 0;
        if(l==r){
            if(tr[node]<=v) return 0;
            else return l;
        }
        int mid=(l+r)>>1;
        if(x<=l && r<=y){
            if(tr[node<<1|1]>v) return searchL(mid+1,r,x,y,v,node<<1|1);
            else return searchL(l,mid,x,y,v,node<<1);
        }
        int res=0;
        if(y>mid) res=searchL(mid+1,r,x,y,v,node<<1|1);
        if(x<=mid && res==0) res=searchL(l,mid,x,y,v,node<<1);
        return res;
    }
}TL;
void init(){
    sumb[n+1]=0;
}
void solve(){
    cin>>n>>q;init();
    for(int i=1;i<=n;i++){
        cin>>a[i];sum[i]=sum[i-1]+a[i];
    }
    for(int i=n;i>=1;i--) sumb[i]=sumb[i+1]+a[i];
    TL.build(1,n,1);TR.build(1,n,1);
    for(int i=1;i<=n;i++) cin>>x[i];
    int b,y; ll r;
    int p,py;
    while(q--){
        cin>>b>>y>>r;
        p=lower_bound(x+1,x+1+n,y)-x;
        int op=0,flgl=0,flgr=0;
        ll nowb=b;py=y;
        int pl=p,pr=p;
        while(1){
            // cout<<p<<' '<<nowb<<' '<<r<<' '<<py<<endl;
            if(op==0){
                // cout<<nowb-sum[pr-1]<<endl;
                int q=TR.searchR(1,n,pr,n,nowb-sum[pr-1],1);
                // cout<<q<<' '<<p<<endl;
                if(q==n+1){
                    if(x[n]-py<=r){nowb+=sum[n]-sum[pr-1];break;}
                }
                if((q==n+1 && x[n]-py>r) || (q!=n+1 && x[q]-py>r)){
                    // cout<<"DD"<<endl;
                    int t=upper_bound(x+p,x+1+n,r+py)-x-1;
                    if(t>=pr-1) nowb+=sum[t]-sum[pr-1];break;
                }
                else{
                    if(pr==q) flgr=1;else flgr=0;
                    nowb+=sum[q-1]-sum[pr-1];r-=x[q]-py;
                    pr=p=q;py=x[q];
                }
            }
            else{
                int q=TL.searchL(1,n,1,pl-1,nowb-sumb[pl],1);
                // cout<<q<<endl;
                if(q==0){
                    if(py-x[1]<=r){nowb+=sumb[1]-sumb[pl];break;}
                }
                if((q==0 && py-x[1]>r) || (q!=0 && py-x[q]>r)){
                    int t=lower_bound(x+1,x+p,py-r)-x;
                    if(t<=pl) nowb+=sumb[t]-sumb[pl];break;
                }
                else{
                    if(pl==q+1) flgl=1;else flgl=0;
                    nowb+=sumb[q+1]-sumb[pl];r-=py-x[q];
                    pl=p=q+1;py=x[q];
                }
            }
            if(flgl && flgr){
                break;
            }
            // cout<<p<<' '<<nowb<<' '<<r<<' '<<py<<endl;
            op^=1;
        }
        cout<<nowb<<' ';
    }
    cout<<'\n';
} 
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    int c,T;cin>>c>>T;while(T--) solve();
    return 0;
}
/*
0 1
6 1
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
233172859 -632763779 689
*/