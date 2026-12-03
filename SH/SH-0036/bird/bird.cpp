#include <bits/stdc++.h>
using namespace std;
int c,t,n,k,pw[25000010],spw[5010],a[5010],f[5010],g[5010],f2[5010],h[5010][2],ans;
const int p=1000000007;
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    for (int _=1;_<=t;++_) {
        cin>>n>>k;
        for (int i=1;i<=n;++i) cin>>a[i];
        pw[0]=1;
        for (int i=1;i<=n*n;++i) pw[i]=1ll*k*pw[i-1]%p;
        for (int i=1;i<=n;++i) spw[i]=(spw[i-1]+pw[i])%p;
        f[0]=1;
        f[1]=k;
        g[0]=1;
        for (int i=2;i<=n;++i) {
            g[i]=g[i-1];
            for (int j=1;j<i;++j) g[i]=(g[i]+1ll*g[i-j-1]*f[j]%p*pw[j*(i-j-1)])%p;
            g[i]=1ll*g[i]*spw[i-1]%p;
            f[i]=0;
            for (int j=0;j<i;++j) f[i]=(f[i]+1ll*g[i-j-1]*f[j]%p*pw[j*(i-j-1)+i-1]%p*(spw[i]-spw[i-j-1]+p))%p;
        }
        for (int i=0;i<=n;++i) {
            f2[i]=g[i];
            for (int j=1;j<=i;++j) f2[i]=(f2[i]+1ll*g[i-j]*f[j]%p*pw[j*(i-j)])%p;
        }
        for (int i=1;i<=n;++i) {
            h[i][!a[i]]=f2[i-1];
            h[i][!!a[i]]=0;
            for (int j=1;j<i;++j) {
                if (a[j]&&a[j]<i) h[i][a[i]<=j]=(h[i][a[i]<=j]+1ll*h[j][1]*f2[i-j-1]%p*pw[j*(i-j-1)])%p;
                else h[i][a[i]<=j]=(h[i][a[i]<=j]+1ll*(h[j][0]+h[j][1])*f2[i-j-1]%p*pw[j*(i-j-1)])%p;
            }
            h[i][0]=1ll*pw[a[i]]*h[i][0]%p;
            h[i][1]=1ll*pw[a[i]]*h[i][1]%p;
        }
        ans=f2[n];
        for (int i=1;i<=n;++i) ans=(ans+1ll*h[i][1]*f2[n-i]%p*pw[i*(n-i)])%p;
        cout<<ans<<'\n';
    }
}