#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
typedef long long ll;
const int MAXN = 5e3+10;
const ll mod=1e9+7;

ll qpow(ll a,int k){
    a%=mod;ll ret=1;
    while(k){
        if(k&1)ret=ret*a%mod;
        a=a*a%mod;
        k>>=1;
    }
    return ret;
}

int n;
ll p;
int a[MAXN];
ll v[MAXN];
ll dp[MAXN][2];

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        rep(i,1,n)cin>>a[i];
        rep(i,1,n)v[i]=qpow(p,i);
        //rep(i,1,n)s[i]=(s[i-1]+v[i])%mod;
        dp[1][0]=dp[1][1]=v[1];
        if(a[1]==0)dp[1][1]=(v[1]+1)%mod;
        rep(i,2,n){
            rep(j,1,i-1){
                ll sum=0,pp=1;
                per(k,i,j){
                    sum=(sum+v[k])%mod;
                    pp=pp*sum%mod;
                    //else pp=pp*((sum+qpow(p,a[k]))%mod)%mod;
                }
                dp[i][0]=(dp[i][0]+dp[j][1]*pp%mod)%mod;
            }
            rep(j,1,i-1){
                ll sum=v[j],pp=1;
                rep(k,j+1,i){
                    sum=(sum+v[k])%mod;
                    if(k!=i||a[k]==k)pp=pp*sum%mod;
                    else pp=pp*(sum+qpow(p,a[k]))%mod;
                    //else if(a[k]!=0)pp=pp*(sum+qpow(p,a[k])%mod)%mod;
                }
                dp[i][1]=(dp[i][1]+dp[j][0]*pp%mod)%mod;
            }
        }
        cout<<(dp[n][0]+dp[n][1])%mod<<'\n';
    }
    return 0;
}