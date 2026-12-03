#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
#define rep(i,t1,t2,t3) for(decltype((t1)+(t2)+(t3)) i=(t1);i<=(t2);i+=(t3))
#define per(i,t1,t2,t3) for(decltype((t1)+(t2)+(t3)) i=(t1);i>=(t2);i-=(t3))
#define pb push_back
constexpr int N=500005;
constexpr i64 INF=(i64)(4e18)+(i64)(1919810);
int n,q,a[N],x[N],lg2[N];
i64 suma[N],f[N][20],g[N][20];
void solve(int tid){
    cin>>n>>q;
    rep(i,1,n,1) cin>>a[i],suma[i]=suma[i-1]+a[i];//monster:damage
    rep(i,1,n,1) cin>>x[i];//monster:position
    rep(i,1,n,1) f[i][0]=a[i]-suma[i-1],g[i][0]=a[i]+suma[i];
    rep(j,1,19,1) rep(i,1,n-(1<<j)+1,1){
        f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
        g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
    }
    auto queryf=[&](int L,int R)->i64{
        if(L>R) return 0;
        int tmp=lg2[R-L+1];
        return max(f[L][tmp],f[R-(1<<tmp)+1][tmp]);
    };
    auto queryg=[&](int L,int R)->i64{
        if(L>R) return 0;
        int tmp=lg2[R-L+1];
        return max(g[L][tmp],g[R-(1<<tmp)+1][tmp]);
    };
    rep(turn,1,q,1){
        i64 b,r;int y;cin>>b>>y>>r;
        //knight:damage position time
        int now=upper_bound(x+1,x+n+1,y)-x;
        //1~now-1 || now~n
        int prelst=now,suflst=now-1,dir=1,prestop=-1,sufstop=-1;
        while(1){
            if(dir){
                //positive dir
                int L=suflst,R=n+1;
                while(L+1<R){
                    int MID=L+R>>1;
                    if(b-suma[suflst]>=queryf(suflst+1,MID)) L=MID;
                    else R=MID;
                }
                if(R==sufstop) break;
                i64 time_used=(R==n+1?INF:x[R]-y);
                if(time_used<=r){
                    r-=time_used,b+=suma[L]-suma[suflst];
                    if(time_used<=r) r-=time_used;
                    else break;
                }else{
                    int L_=suflst,R_=R;
                    while(L_+1<R_){
                        int MID_=L_+R_>>1;
                        if(x[MID_]-y<=r) L_=MID_;
                        else R_=MID_;
                    }
                    b+=suma[L_]-suma[suflst];
                    break;
                }
                suflst=L,sufstop=R;
            }else{
                //negative dir
                int L=0,R=prelst;
                while(L+1<R){
                    int MID=L+R>>1;
                    if(b+suma[prelst-1]>=queryg(MID,prelst-1)) R=MID;
                    else L=MID;
                }
                if(L==prestop) break;
                i64 time_used=(!L?INF:y-x[L]);
                if(time_used<=r){
                    r-=time_used,b+=suma[prelst-1]-suma[L];
                    if(time_used<=r) r-=time_used;
                    else break;
                }else{
                    int L_=L,R_=prelst;
                    while(L_+1<R_){
                        int MID_=L_+R_>>1;
                        if(y-x[MID_]<=r) R_=MID_;
                        else L_=MID_;
                    }
                    b+=suma[prelst-1]-suma[L_];
                    break;
                }
                prelst=R,prestop=L;
            }
            dir^=1;
        }
        cout<<b;
        cout<<(turn==q?'\n':' ');
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    lg2[1]=0;
    rep(i,2,N-5,1) lg2[i]=lg2[i>>1]+1;
    int c,T;cin>>c>>T;
    rep(i,1,T,1) solve(i);
    return 0;
}

