//fly fly high
#include<iostream>
using namespace std;
const int mod=1000000007;
const int maxn=5005;
using ll=long long;
int cid,T,n,p,a[maxn],dp[maxn],dp_[maxn],pw[maxn*maxn],ms[maxn],ans[maxn];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>cid>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;++i)cin>>a[i];a[n+1]=0;
        pw[0]=1;
        for(int i=1;i<=n*n;++i)pw[i]=(ll)pw[i-1]*p%mod;
        ms[0]=1;
        for(int i=1;i<=n;++i)ms[i]=(ms[i-1]+pw[i])%mod;
        dp[0]=1;
        for(int i=1;i<=n;++i){
            dp_[i]=0;
            if(i>=2)dp_[i]=(ll)pw[i*2]*dp[i-2]%mod*ms[i-2]%mod;
            for(int j=1;j<i;++j){
                dp_[i]=(dp_[i]+(ll)dp_[j]*dp[i-j-1]%mod*pw[(i-j)*(j+2)]%mod*ms[j-1])%mod;
            }
            dp[i]=(ll)dp[i-1]*ms[i-1]%mod*p%mod;
            for(int j=1;j<=i;++j){
                dp[i]=(dp[i]+(ll)dp[i-j]*dp_[j]%mod*pw[j*(i-j)])%mod;
            }
            //printf("%d %d %d\n",i,dp[i],dp_[i]);
        }
        ans[0]=1;
        for(int i=1;i<=n+1;++i)if(a[i]!=i){
            ans[i]=0;
            for(int j=0;j<i;++j){
                if(a[i]<i&&a[i]>j);
                else if(a[j]>j&&a[j]<i);
                else ans[i]=(ans[i]+(ll)ans[j]*dp[i-j-1]%mod*pw[(i-j-1)*j+a[i]])%mod;
            }
        }else ans[i]=0;
        cout<<ans[n+1]<<'\n';
    }
    return 0;
}