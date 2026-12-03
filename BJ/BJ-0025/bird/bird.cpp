#include<bits/stdc++.h>
// #define int long long
#define LL long long
#define rep(i,n) for(int i=1;i<=(n);++i)
#define re0(i,n) for(int i=0;i<=(n);++i)
#define reb(i,n) for(int i=0;i<(n);++i)
#define re2(i,n) for(int i=2;i<=(n);++i)
#define lop(i,n) for(int i=n;i;--i)
#define hh(i,a,b) for(int i=a;i<=b;++i)
#define mem(a,b) memset(a,b,sizeof a)
#define FILE(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define lb lower_bound
#define ppct __builtin_popcount
using namespace std;
double Time(){
    return 1.*clock()/CLOCKS_PER_SEC;
}
void cmin(int&a,int b){if(a>b)a=b;}
void cmax(int&a,int b){if(a<b)a=b;}
const int INF=1e9,mod=1e9+7;
const LL INF_LL=1e18;
const int N=16;
int IDX;
int dp[N][N][1<<N],F[1<<N],G[1<<N],n,b[N],h[1<<N];
int ans[N+5][N+5],bro[N+5];
LL pw[500],sum[500];
#define F(l,r) ((r>=0)?(sum[r]-sum[(l)-1]+mod):0)
int solve(){
    cin>>n>>pw[1];
    pw[0]=1;sum[0]=1;sum[1]=1+pw[1];
    re2(i,n*n)pw[i]=pw[i-1]*pw[1]%mod,sum[i]=sum[i-1]+pw[i],sum[i]%=mod;
    reb(i,n)cin>>b[i];
    int *f=F,*g=G;
    reb(delta,n){
        // if(delta)continue;
        reb(i,1<<n)f[i]=0;
        f[0]=1;ans[delta][0]=1;
        reb(_,n){
            reb(i,1<<n)g[i]=0;
            reb(i,1<<(_)){
                int hi=-1;
                if(i)hi=__lg(i);//cout<<F(hi+1,_-1)<<"\n";
                // if(_==1&&i==0)cerr<<" "<<F(1,1)<<"\n";
                int tmp=1LL*F(hi+2+delta,_+delta)*f[i]%mod;
                (g[i]+=tmp)%=mod;
                (g[i|(1<<_)]+=f[i])%=mod;
            }
            reb(i,1<<(_+1))h[i]=g[i],g[i]=0;
            reb(i,1<<(_+1)){
                for(int j=i;;j=(j-1)&i){
                    (g[j]+=1LL*h[i]*pw[(_+1+delta)*ppct(i^j)]%mod)%=mod;
                    if(!j)break;
                }
            }
            swap(f,g);
            // if(_==1)
            // cout<<"? "<<f[0]<<"\n";
            ans[delta][_+1]=f[0];
        }
    }
    reb(i,n)bro[i]=0;
    b[n]=0;
    // cout<<ans[0][2]<<"\n";
    // cout<<ans[1]<<"\n";
    re0(i,n){
        if(b[i])continue;
        bro[i]=ans[0][i]%mod;
        reb(lst,i){
            // int xk=pw[lst+1];
            // if(lst+1==i)xk=1;
        (bro[i]+=1LL*bro[lst]*ans[lst][i-lst-1]%mod)%=mod;
        }
    }
    // cout<<bro[2]<<"\n";
    cout<<bro[n]<<"\n";
    return 0;
}
main(){
    FILE("bird");
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)++IDX,solve();
    // cerr<<Time()<<"\n";
    return 0;
}