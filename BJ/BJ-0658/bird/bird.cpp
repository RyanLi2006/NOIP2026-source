#include<bits/stdc++.h>
#define int long long
using namespace std;
int mod=1e9+7;
int vis[1000005],a[1000005],n,p,ans,b[1000005];
int h(){
    int s=0;
    for(int i=1;i<=n;i++){
        s=s*10+a[i];
    }
    return s;
}
int qp(int a,int x){
    int ans=1;
    while(x){
        if(x&1)ans=ans*a%mod;
        a=a*a%mod;
    }
    return ans;
}
void dfs(int x){
    if(vis[x])return;
    vis[x]=1;
    int sum=0;
    for(int i=1;i<=n;i++)sum+=a[i];
    ans+=qp(p,sum);ans%=mod;
    for(int i=1;i<=n;i++)b[i]=a[i];
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            for(int k=1;k<=n;k++)a[k]=b[k];
            for(int k=j;k<=i;k++){
                a[k]=i;
            }
            dfs(h());
        }
        for(int j=i+1;j<=n;j++){
            for(int k=1;k=n;k++)a[k]=b[k];
            for(int k=i;k<=j;k++){
                a[k]=i;
            }
            dfs(h());
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        ans=0;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(h());
        cout<<ans<<endl;
    }
    return 0;
}