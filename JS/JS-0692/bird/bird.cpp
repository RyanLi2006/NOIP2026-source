#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int fdsa,t,n,p,ans,a[5005],s[5005],sum[25000005];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>fdsa>>t;
    for(int asdf=1;asdf<=t;asdf++){
        cin>>n>>p;
        sum[0]=1,ans=0,cnt=0;
        for(int i=1;i<=n*n;i++) sum[i]=sum[i-1]*p%mod;
        for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
        ans=(ans+sum[s[n]]%mod)%mod;
        for(int i=1;i<=n;i++){
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n;r++){
                    if((i==l&&l==r&&a[i]==i)||(l!=i&&a[l]==i)||(r!=i&&a[r]==i)) continue;
                    cout<<i<<" "<<l<<" "<<r<<" "<<(i*(r-l+1)%mod+s[l-1]+s[n]-s[r])%mod<<"\n";
                    ans=(ans+sum[(i*(r-l+1)%mod+s[l-1]+s[n]-s[r])%mod])%mod;
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
