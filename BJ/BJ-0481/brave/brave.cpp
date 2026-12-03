#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pb emplace_back
#define mod (998244353ll)
#define fir first
#define sec second
#define pii pair<int,int>
#define gcd __gcd
#define inf (1000'000'000'000'000'000ll)
using namespace std;
int c,t;
int n,q;
ll a[500005],s[500005],x[500005],b[500005],y[500005],r[500005];
ll ans[500005];
vector<int>e[500005];
#define ls (x<<1)
#define rs (x<<1|1)
#define mid (L[x]+R[x]>>1)
ll val[2000005],lazy[2000005];
int L[2000005],R[2000005];
ll arr[500005];
void pushup(int x){val[x]=max(val[ls],val[rs]);}
void pushdown(int x){
    if(lazy[x]!=0){
        val[ls]+=lazy[x],val[rs]+=lazy[x];
        lazy[ls]+=lazy[x],lazy[rs]+=lazy[x];
        lazy[x]=0;
    }
}
void build(int x,int l,int r){
    L[x]=l,R[x]=r,lazy[x]=0;
    if(l==r){val[x]=arr[l];return;}
    build(ls,l,mid);build(rs,mid+1,r);
    pushup(x);
}
void add(int x,int l,int r,ll d){
    if(l>r)return;
    if(l<=L[x]&&R[x]<=r){
        val[x]+=d,lazy[x]+=d;
        return;
    }
    pushdown(x);
    if(l<=mid)add(ls,l,r,d);
    if(r>mid)add(rs,l,r,d);
    pushup(x);
}
//first number index l~r=n s.t. arr[i]>=d
int ask1(int x,int l,ll d){
    // cout<<"ask11 "<<x<<" "<<l<<" "<<d<<"\n";
    if(val[x]<d)return n+1;
    if(R[x]<l)return n+1;
    if(L[x]==R[x]){
        if(val[x]>=d)return L[x];
        return n+1;
    }
    pushdown(x);
    if(val[ls]<d)return ask1(rs,l,d);
    int t=ask1(ls,l,d);
    if(t!=n+1)return t;
    else return ask1(rs,l,d);
}
//last number index l=1 ~ r s.t. arr[i]>=d
int ask2(int x,int r,ll d){
    // cout<<"ask22 "<<x<<" "<<r<<" "<<d<<"\n";
    if(val[x]<d){
        // cout<<x<<"->"<<val[x]<<"&\n";
        return 0;
    }
    if(r<L[x]){
        // cout<<L[x]<<"*\n";
        return 0;
    }
    if(L[x]==R[x]){
        if(val[x]>=d)return L[x];
        return 0;
    }
    pushdown(x);
    if(val[rs]<d)return ask2(ls,r,d);
    int t=ask2(rs,r,d);
    if(t!=0)return t;
    else return ask2(ls,r,d);
}
void mak(int x,int p,ll d){
    if(L[x]==p&&R[x]==p){val[x]=d;return;}
    pushdown(x);
    if(p<=mid)mak(ls,p,d);
    else mak(rs,p,d);
    pushup(x);
}
int main(){
    // cin>>n>>q;
    // for(int i=1;i<=n;i++)cin>>arr[i];
    // build(1,1,n);
    // while(q--){
    //     string op;
    //     cin>>op;
    //     if(op=="add"){
    //         int l,r,d;cin>>l>>r>>d;
    //         add(1,l,r,d);
    //     }
    //     else if(op=="ask1"){
    //         int l,d;cin>>l>>d;
    //         int res=ask1(1,l,d);
    //         cout<<">>>"<<res<<"\n";
    //     }
    //     else{
    //         int r,d;cin>>r>>d;
    //         int res=ask2(1,r,d);
    //         cout<<">>>"<<res<<"\n";
    //     }
    // }
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int id=1;id<=t;id++){
        cin>>n>>q;
        s[0]=0;
        for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        x[0]=-inf,x[n+1]=inf;
        for(int i=0;i<=n;i++)e[i].clear();
        for(int i=1;i<=q;i++){
            cin>>b[i]>>y[i]>>r[i];
            ll u=lower_bound(x+1,x+n+1,y[i])-x-1;
            e[u].pb(i);
            // cout<<u<<"->"<<i<<"\n";
        }
        // if(id==99889){
        //     cout<<n<<" "<<q<<"\n";
        //     for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";
        //     for(int i=1;i<=n;i++)cout<<x[i]<<" ";
        //     for(int i=1;i<=q;i++)cout<<b[i]<<" "<<y[i]<<" "<<r[i]<<"\n";
        //     return 0;
        // }
        for(int i=1;i<=n;i++)arr[i]=a[i]-s[i-1]-1;
        // for(int i=1;i<=n;i++)cout<<arr[i]<<" ";cout<<"\n";
        build(1,1,n);
        for(int i=0;i<=n;i++){
            if(i!=0){
                add(1,i+1,n,a[i]);
                add(1,1,i-1,-a[i]);
                mak(1,i,a[i]-1);
            }
            for(auto j:e[i]){
                ll nb=b[j],ny=y[j],nr=r[j];
                ll cntl=0,cntr=0;
                while(1){
                    // cout<<nr<<" "<<cntl<<" "<<cntr<<"\n";
                    ll tar1=ny+nr,ind=ask1(1,i+1,nb+cntl),tar2=x[ind];
                    int flg=0;
                    if(tar1<tar2){
                        int p=upper_bound(x+1,x+n+1,tar1)-x-1;
                        //last 1 reach
                        // cout<<"tired when walk right\n";
                        cntr=max(cntr,s[p]-s[i]);
                        break;
                    }
                    nr-=(tar2-ny);
                    if(s[ind-1]-s[i]>cntr)flg=1;
                    cntr=s[ind-1]-s[i];
                    if(nr<tar2-ny)break;
                    nr-=(tar2-ny);

                    // cout<<"nr->"<<nr<<" cntr->"<<cntr<<"\n";
                    //------------------------------------
                    // cout<<"tanghulutanghulu\n";
                    tar1=ny-nr,ind=ask2(1,i,nb+cntr),tar2=x[ind];
                    // cout<<i<<" "<<nb+cntr<<"\n";
                    // cout<<tar1<<" "<<ind<<"\n";
                    if(tar1>tar2){
                        // cout<<"tired when walk left\n";
                        int p=lower_bound(x+1,x+n+1,tar1)-x;
                        //last 1 reach
                        cntl=max(cntl,s[i]-s[p-1]);
                        break;
                    }
                    nr-=(ny-tar2);
                    if(s[i]-s[ind]>cntl)flg=1;
                    cntl=s[i]-s[ind];
                    if(nr<ny-tar2)break;
                    nr-=(ny-tar2);
                    
                    // cout<<"nr->"<<nr<<" cntl->"<<cntl<<"\n";
                    if(flg==0)break;
                }
                ans[j]=cntl+cntr+nb;
            }
            // cout<<i<<":";for(auto j:e[i])cout<<j<<" ";cout<<"\n";
        }
        for(int i=1;i<=q;i++)cout<<ans[i]<<" ";
        cout<<"\n";
    }
    return 0;
}