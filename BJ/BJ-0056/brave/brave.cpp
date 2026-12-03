#include<bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr ll N=6e5+5,inf=1e18;
ll n,q,x[N],a[N],suma[N];
namespace cod1{
    ll solve(ll b,ll y,ll t){
        ll dir=1;
        ll i=upper_bound(x+1,x+n+1,y)-x;
        if(i>n)return b;
        ll L=i-1,R=i;
        if(x[i]-y>t){
            return b;
        }else{
            t-=(x[i]-y);
        }
        y=x[R];
        bool flg=0;
        ll tot=0;
        do{
            if(dir){
                if(b>=a[R]){
                    b+=a[R];
                    //tot++;
                    if(R+1>n)return b;
                    else if(x[R+1]-x[R]>t)return b;
                    t-=(x[R+1]-x[R]);
                    R++;
                    flg=0;
                }else{
                    if(L<=0)return b;
                    else if(x[R]-x[L]>t)return b;
                    t-=(x[R]-x[L]);
                    dir=0;
                    if(flg)return b;
                    flg=1;
                    tot++;
                }
            }else{
                if(b>=a[L]){
                    b+=a[L];
                    //tot++;
                    if(L<=1)return b;
                    else if(x[L]-x[L-1]>t)return b;
                    t-=(x[L]-x[L-1]);
                    L--;
                    flg=0;
                }else{
                    if(R>n)return b;
                    else if(x[R]-x[L]>t)return b;
                    t-=(x[R]-x[L]);
                    dir=1;
                    if(flg)return b;
                    flg=1;
                    tot++;
                }
            }
        }while(tot<=50);
        if(dir){
            //向右二分
            ll cur=upper_bound(x+1,x+n+1,x[R]+t)-x-1;
            if(R==0)return b+suma[cur];
            else return b+suma[cur]-suma[R-1];
        }else{
            //向左二分
            ll cur=lower_bound(x+1,x+n+1,x[L]-t)-x;
            if(cur==0)return b+suma[L];
            else return b+suma[L]-suma[cur-1];
        }
        return b;
    }
    void work(ll T){
        for(int i=1;i<=n;i++){
            suma[i]=suma[i-1]+a[i];
        }
        while(q--){
            ll b,y,t;
            cin>>b>>y>>t;
            ll p=solve(b,y,t);
            cout<<p<<" ";
            //assert(p>0);
        }
        cout<<"\n";
    }
}
namespace cod2{
    ll stL[21][N],stR[21][N],lg[N];
    ll getsum(ll l,ll r){
        if(l>r)return 0;
        return suma[r]-suma[l-1];
    }
    ll maxr(ll p,ll q){
        if(a[p]-getsum(1,p-1)>a[q]-getsum(1,q-1))return p;
        else return q;
    }
    ll maxl(ll p,ll q){
        if(a[p]-getsum(p+1,n)>a[q]-getsum(q+1,n))return p;
        else return q;
    }
    void init(){
        for(int i=1;i<=n;i++){
            stL[0][i]=i;
        }
        for(int i=1;i<=n;i++){
            stR[0][i]=i;
        }
        for(int i=2;i<=n;i++){
            lg[i]=lg[i>>1]+1;
        }
        for(int j=1;j<=20;j++){
            for(int i=1;i+(1<<(j-1))<=n;i++){
                stL[j][i]=maxl(stL[j-1][i],stL[j-1][i+(1<<(j-1))]);
                stR[j][i]=maxr(stR[j-1][i],stR[j-1][i+(1<<(j-1))]);
            }
        }
    }
    ll qmaxL(ll l,ll r){
        ll k=lg[r-l+1];
        return maxl(stL[k][l],stL[k][r-(1<<k)+1]);
    }
    ll qmaxR(ll l,ll r){
        ll k=lg[r-l+1];
        return maxr(stR[k][l],stR[k][r-(1<<k)+1]);
    }
    ll getnxtposR(ll b,ll R){
        ll l=R,r=n,ans=n+1;
        while(l<=r){
            ll md=(l+r)>>1;
            ll id=qmaxR(R,md);
            if(b+getsum(R,id-1)<a[id]){
                r=md-1;
                ans=md;
            }else{
                l=md+1;
            }
        }
        return ans;
    }
    ll getnxtposL(ll b,ll L){
        ll l=1,r=L,ans=0;
        while(l<=r){
            ll md=(l+r)>>1;
            ll id=qmaxL(md,L);
            if(b+getsum(id+1,L)<a[id]){
                l=md+1;
                ans=md;
            }else{
                r=md-1;
            }
        }
        return ans;
    }
    ll solve(ll b,ll y,ll t){
        ll dir=1;
        ll i=upper_bound(x+1,x+n+1,y)-x;
        if(i>n)return b;
        ll L=i-1,R=i;
        if(x[i]-y>t){
            return b;
        }else{
            t-=(x[i]-y);
        }
        y=x[R];
        bool flg=0;
        ll tot=0;
        do{
            if(dir){
                if(b>=a[R]){
                    ll nwR=getnxtposR(b,R);
                    if(nwR>n || x[nwR]-x[R]>t)break;
                    b+=getsum(R,nwR-1);
                    t-=(x[nwR]-x[R]);
                    R=nwR;
                    flg=0;
                }else{
                    if(L<=0)return b;
                    else if(x[R]-x[L]>t)return b;
                    t-=(x[R]-x[L]);
                    dir=0;
                    if(flg)return b;
                    flg=1;
                    tot++;
                }
            }else{
                if(b>=a[L]){
                    ll nwL=getnxtposL(b,L);
                    if(nwL<1 || x[L]-x[nwL]>t)break;
                    b+=getsum(nwL+1,L);
                    t-=(x[L]-x[nwL]);
                    L=nwL;
                    flg=0;
                }else{
                    if(R>n)return b;
                    else if(x[R]-x[L]>t)return b;
                    t-=(x[R]-x[L]);
                    dir=1;
                    if(flg)return b;
                    flg=1;
                    tot++;
                }
            }
        }while(tot<=40);
        if(dir){
            //向右二分
            ll cur=upper_bound(x+1,x+n+1,x[R]+t)-x-1;
            if(R==0)return b+suma[cur];
            else return b+suma[cur]-suma[R-1];
        }else{
            //向左二分
            ll cur=lower_bound(x+1,x+n+1,x[L]-t)-x;
            if(cur==0)return b+suma[L];
            else return b+suma[L]-suma[cur-1];
        }
        return b;
    }
    void work(ll T){
        for(int i=1;i<=n;i++){
            suma[i]=suma[i-1]+a[i];
        }
        init();
        while(q--){
            ll b,y,t;
            cin>>b>>y>>t;
            ll p=solve(b,y,t);
            cout<<p<<" ";
            //assert(p>0);
        }
        cout<<"\n";
    }    
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll Tid,Test;
    cin>>Tid>>Test;
    for(int i=1;i<=Test;i++){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        x[0]=-inf;x[n+1]=inf;
        cod2::work(i);
    }
    return 0;
}
/*
决心的力量也无法挽回吗？

卡常都卡不过去 退役吧。
*/