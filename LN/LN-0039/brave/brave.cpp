#include<bits/stdc++.h>
#define EQ ==
using namespace std;
typedef long long ll;
const int N=500500;
int n,q,a[N],x[N],L,R;
ll qzh[N],dp[N];
inline void work_f(ll &b,ll &r,int &y,bool zx);
inline void work_z(ll &b,ll &r,int &y,bool zx){
    bool hav=0;
    for(int t=R;t<=n;t++){
        if(r<x[t]-y){
            return ;
        }
        r-=(x[t]-y);y=x[t];
        if(a[t]>b){
            if(zx&&(!hav)){
                return ;
            }
            work_f(b,r,y,1);
            return ;
        }
        hav=1;R++;
        b+=a[t];
    }
}
inline void work_f(ll &b,ll &r,int &y,bool zx){
    bool hav=0;
    for(int t=L;t>=1;t--){
        if(r<y-x[t]){
            return ;
        }
        r-=(y-x[t]);y=x[t];
        if(a[t]>b){
            if(zx&&(!hav)){
                return ;
            }
            work_z(b,r,y,1);
            return ;
        }
        hav=1;L--;
        b+=a[t];
    }
}
inline void solve1(){
    cin>>n>>q;
    for(int t=1;t<=n;t++){
        cin>>a[t];
    }
    for(int t=1;t<=n;t++){
        cin>>x[t];
    }
    while(q--){
        ll b,r;int y;
        cin>>b>>y>>r;
        R=lower_bound(x+1,x+n+1,y)-x;L=R-1;
        work_z(b,r,y,0);
        cout<<b<<" ";
    }
    cout<<'\n';
}
inline void solve2(){
    cin>>n>>q;
    for(int t=1;t<=n;t++){
        cin>>a[t];
    }
    for(int t=1;t<=n;t++){
        cin>>x[t];qzh[t]=qzh[t-1]+a[t];
    }
    dp[0]=0;
    for(int t=1;t<=n;t++){
        dp[t]=max(dp[t-1],a[t]-qzh[t-1]);
    }
    while(q--){
        ll b,r;int y;
        cin>>b>>y>>r;
        int tmp=upper_bound(dp+1,dp+n+1,b)-dp-1;
        if(x[tmp]-y>r){
            tmp=upper_bound(x+1,x+n+1,y+r)-x-1;
        }
        cout<<b+qzh[tmp]<<" ";
    }
    cout<<'\n';
}
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    cout.tie(0)->ios::sync_with_stdio(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;cin>>c>>T;
    if(c EQ 0){
        while(T--){
            solve1();
        }
    }
    else if(c>=15&&c<=17){
        while(T--){
            solve2();
        }
    }
    else{
        while(T--){
            solve1();
        }
    }
    return 0;
}