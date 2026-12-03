#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int a[5005],b[5005],n,p,ans;
bool f[5005];
int qpow(int x,int y){
    int r=1;
    while(y){
        if(y&1) r=r*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return r;
}
void dfs(int dep){
    if(dep>n){
       // for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<"\n";
        int cnt=0,cf=0;
        for(int i=1;i<=n;i++) cf=cf*10+a[i];
        if(!f[cf]){
            f[cf]=1;
            for(int i=1;i<=n;i++) cnt+=a[i];
            ans+=qpow(p,cnt);
        }
        return ;
    }
    dfs(dep+1);
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++)
            for(int k=i;k<=j;k++){
                for(int l=i;l<=j;l++) b[l]=a[l];
                for(int l=i;l<=j;l++) a[l]=k;
                dfs(dep+1);
                for(int l=i;l<=j;l++) a[l]=b[l];
            }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        memset(f,0,sizeof(f));
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
