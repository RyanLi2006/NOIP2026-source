#include<iostream>
#include<set>
#include<algorithm>
using namespace std;
using ll=long long;
const int MAXN=505;
const int mod=1e9+7;
ll qpow(ll a,ll b){
    ll ret=1;
    while(b){
        if(b&1){
            ret=ret*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return ret;
}
void add(ll &x,ll y){
    x=(x+y)%mod;
}
int n;
ll pwn[MAXN];
ll p;
ll pw[MAXN];
ll dp[MAXN][MAXN][MAXN];
int a[MAXN];
set<int> st;
int hsh(){
    int ret=0;
    for(int i=1;i<=n;i++){
        ret+=pwn[i-1]*(a[i]-1);
    }
    return ret;
}
ll ans=0;
void dfs(){
    int tmphsh=hsh();
    if(st.find(tmphsh)!=st.end()){
        return;
    }
    ll sum=1;
    for(int i=1;i<=n;i++){
        sum=sum*pw[a[i]]%mod;
    }
    // cerr<<"dfs:";
    // for(int i=1;i<=n;i++){
    //     cerr<<a[i]<<" ";
    // }
    // cerr<<"\n";
    // cerr<<"sum:"<<sum<<" "<<pw[sum]<<"\n";
    ans=(ans+sum)%mod;
    st.insert(tmphsh);
    int b[MAXN];
    for(int i=1;i<=n;i++){
        for(int l=i;l>=1;l--){
            for(int r=i;r<=n;r++){
                for(int k=l;k<=r;k++){
                    b[k]=a[k];
                    a[k]=i;
                }
                dfs();
                for(int k=l;k<=r;k++){
                    a[k]=b[k];
                }
            }
        }
    }
}
void solve(){
    scanf("%d %lld",&n,&p);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    pw[0]=1;
    for(int i=1;i<=n;i++){
        pw[i]=pw[i-1]*p%mod;
    }
    if(n<=6){
        st.clear();
        ans=0;
        pwn[0]=1;
        for(int i=1;i<=n;i++){
            pwn[i]=pwn[i-1]*n%mod;
        }
        dfs();
        printf("%lld\n",ans);
        return;
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n+1;j++){
            for(int l=0;l<=n+1;l++){
                dp[i][j][l]=0;
            }
        }
    }
    for(int j=1;j<=n+1;j++){
        for(int l=0;l<=n;l++){
            dp[0][j][l]=1;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1;j++){
            for(int l=1;l<=n+1;l++){
                for(int k=1;k<=i;k++){
                    if(k==a[i]){
                        continue;
                    }
                    add(dp[i][j][l],dp[i-1][min(j,k)][n+1]*pw[k]);
                }
                if(l!=n+1){
                    add(dp[i][j][l],dp[i-1][j][l]*pw[l]);
                }
                if(j>i){
                    add(dp[i][j][l],dp[i-1][n+1][l]*pw[a[i]]);
                }
                // cerr<<i<<" "<<j<<" "<<l<<" "<<dp[i][j][l]<<"\n";
            }
        }
    }
    printf("%lld\n",dp[n][n+1][n+1]);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--){
        solve();
    }
    return 0;
}