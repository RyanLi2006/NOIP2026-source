#include<bits/stdc++.h>
// #include<ctime>
using namespace std;
#define int long long 
#define F(i,k,n) for (int i=(k);i<=(n);i++)
#define R(i,k,n) for (int i=(k);i>=(n);i--)
#define pu push_back
#define mpr make_pair
#define db long double
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
const int N=5e3+10;
const int M=21;
const int inf=1e9+2;
const int mod=1e9+7;
int c,t,n,p;
int a[N];
int g[N];
int pw[N][N];
int inv[N],fact[N];
int dp[N][N];
int f[N];
int l[N][N];
int r[N];
int q_pow(int a,int b){
    int ans=1;
    while (b){
        if (b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int C(int n,int m){
    if (n<0 || m<0 || n<m) return 0;
    return fact[n]*inv[m]%mod*inv[n-m]%mod;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    g[0]=1;
    fact[0]=inv[0]=1;
    F(i,1,N-1) fact[i]=fact[i-1]*i%mod,inv[i]=q_pow(fact[i],mod-2);
    for (int i=2;i<=N-1;i+=2){
        g[i]=C(i,i/2)*fact[i/2]%mod;
        g[i]=g[i]*q_pow(q_pow(2,i/2),mod-2)%mod;
        // g[i]=g[i-2]*(i/2)%mod;
    }
    while (t--){
        cin>>n>>p;
        F(i,0,n) F(j,0,n) dp[i][j]=l[i][j]=0;
        F(i,1,n) cin>>a[i];
        F(i,0,n){
            r[i]=0;
            pw[i][i]=q_pow(p,i);
            F(j,i+1,n){
                pw[i][j]=(pw[i][j-1]+q_pow(p,j))%mod;
            }
        }
        F(j,1,n){
            F(i,0,j) F(jj,0,j) dp[i][jj]=0;
            dp[0][0]=1;
            F(i,0,j-1){
                F(jj,0,j){
                    dp[i][jj]%=mod;
                    dp[i+1][jj]+=dp[i][jj]*pw[1][j]%mod;
                    dp[i+1][jj+1]+=dp[i][jj];
                }
            }
            f[j]=0;
            for (int i=0;i<=j;i+=2){
                f[j]+=dp[j][i]%mod*q_pow(mod-1,i/2)%mod*g[i]%mod;
                f[j]%=mod;
            }
            f[j]%=mod;
            // cerr<<"F"<<' '<<j<<' '<<f[j]<<'\n';/
        }
        r[0]=1;
        F(i,1,n){
            F(j,1,i) l[j][i]+=r[j-1]*f[i-j+1]%mod*q_pow(pw[j-1][j-1],i-j+1)%mod,l[j][i]%=mod;
            r[i]+=r[i-1];
            F(j,1,i-1) r[i]+=l[j][i-1],r[i]%=mod;
            // cout<<i<<' '<<r[i]<<'\n';
            // cout<<l[1][1]<<' '<<f[1]<<' '<<pw[0][0]<<'\n';
        }
        int ans=r[n];
        F(i,1,n) ans+=l[i][n];
        cout<<ans%mod<<'\n';
    }
    return 0;
}/*
0 1
3 1
0 0 0
*/