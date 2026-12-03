#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,p,ans,mod=1e9+7,a[5555],x[10]={0,1,1,2,2,1,2,3,3,3},l[10]={0,1,1,1,2,1,2,1,2,3},r[10]={0,1,2,2,2,3,3,3,3,3};
bool b[10],bb[1111111];
void dfs(int xx){
    int xxxx=((a[1]*mod)%(1000007)+(((a[2]*mod)%(1000007))*mod)%(1000007)+(((((a[3]*mod)%(1000007))*mod)%(1000007))*mod)%(1000007))%1000007;
    if(!bb[xxxx]){
        bb[xxxx]=1;
        int sum=0,xxx=1;
        for(int i=1;i<=n;i++) sum+=a[i];
        for(int i=1;i<=sum;i++) xxx=(xxx*p)%mod;
        ans+=xxx;
    }if(xx>9) return;
    for(int i=1;i<=min(9ll,n*n);i++){
        if(b[i]) continue;
        int a1[5];
        for(int j=l[i];j<=r[i];j++) a1[j]=a[j],a[j]=x[i];
        b[i]=1;
        dfs(xx+1);
        for(int j=l[i];j<=r[i];j++) a[j]=a1[j];
        b[i]=0;
    }
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        for(int i=0;i<=1e6+7;i++) bb[i]=0;
        for(int i=1;i<=9;i++) b[i]=0;
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans<<'\n';
    }return 0;
}
