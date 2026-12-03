#define fastio ios::sync_with_stdio(0);cin.tie(0);
#include<bits/stdc++.h>
#define P 1000000007ll
using namespace std;
typedef long long ll;
const ll inf=1e18;
const int maxn=5015;

inline void ck(ll &x){x%=P;}


int n;
ll X;

ll a[maxn];
void input(){
    cin>>n>>X;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
}

namespace SOLVEB{
    bool check(){
        for(int i=1;i<=n;++i) if(a[i]!=0) return 0;
        return 1;
    }
    const int maxn=88;
    
    ll dp[maxn][maxn*maxn];
    ll sumdp[maxn][maxn*maxn];

    void reset(){
        for(int i=0;i<=n+5;++i){
            for(int j=0;j<=n*n+5;++j){
                dp[i][j]=sumdp[i][j]=0;
            }
        }
    }
    void solve(){
        dp[0][0]=sumdp[0][0]=1;
        for(int i=1;i<=n;++i){
            for(int j=1;j<=i;++j){
                for(int k=j;k<=i;++k){
                    for(int prew=0;prew<=n*n;++prew){
                        if(k*(i-j+1)<=n*n){
                            ck(dp[i][prew+k*(i-j+1)]+=sumdp[j-1][prew]);
                        }
                    }
                }
            }
            for(int prew=0;prew<=n*n;++prew){
                ck(sumdp[i][prew]=sumdp[i-1][prew]+dp[i][prew]);
            }
        }
        ll Xi=1,ans=0;
        for(int prew=0;prew<=n*n;++prew){
            ck(ans+=sumdp[n][prew]*Xi%P);
            ck(Xi*=X);
        }
        printf("%lld\n",ans);
        reset();
    }
}

namespace SOLVEA{
    bool check(){
        for(int i=1;i<=n;++i) if(a[i]!=i) return 0;
        return 1;
    }
    
    const int maxn=88;
    ll dp[maxn][maxn*maxn];

    void reset(){
        for(int i=0;i<=n+5;++i){
            for(int j=0;j<=n*n+5;++j){
                dp[i][j]=0;
            }
        }
    }
    void solve(){
        dp[0][0]=1;
        for(int i=1;i<=n;++i){
            for(int j=1;j<=i;++j){
                for(int k=j;k<=i;++k){
                    for(int prew=0;prew<=n*n;++prew){
                        if(k*(i-j+1)<=n*n){
                            ck(dp[i][prew+k*(i-j+1)]+=dp[j-1][prew]);
                        }
                    }
                }
            }
        }
        ll Xi=1,ans=0;
        for(int prew=0;prew<=n*n;++prew){
            ck(ans+=(dp[n][prew]*Xi%P));
            ck(Xi*=X);
        }
        printf("%lld\n",ans);
        reset();
    }
}


int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    fastio;
    int ccc,T;
    cin>>ccc>>T;
    while(T--){
        input();
        if(SOLVEA::check()) SOLVEA::solve();
        if(SOLVEB::check()) SOLVEB::solve();
    }
    return 0;
}