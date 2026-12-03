#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a[200005],b[200005],sum1[200005],sum2[200005],wl1[200005],wl2[200005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,q;
        ll ans=LONG_LONG_MAX;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        sum1[1]=a[1];
        wl1[1]=a[1];
        sum2[n]=a[n];
        wl2[n]=a[n];
        for(int i=2;i<=n;i++){
            sum1[i]=sum1[i-1]+min(wl1[i-1]+a[i],b[i]);
            wl1[i]=min(wl1[i-1]+a[i],b[i]);
        }
        for(int i=n-1;i>=1;i--){
            sum2[i]=sum2[i+1]+min(wl2[i+1]+a[i],b[i]);
            wl2[i]=min(wl2[i+1]+a[i],b[i]);
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        while(q--){
            ll w,r;
            cin>>w>>r;
            for(int i=1;i+w<=n;i++){
                ans=min({sum1[i-1]+sum1[n]-sum1[i+w],sum1[i-1]+sum2[i+w+1],sum2[1]-sum2[i+w+1]+sum1[n]-sum1[i+w],sum2[1]-sum2[i]+sum2[i+w+1]});
            }
            printf("%lld ",ans);
        }
    }
    return 0;
}