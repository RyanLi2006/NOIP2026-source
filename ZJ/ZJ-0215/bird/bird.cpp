#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int tt=1e9+7;
int c,t,n,p,a[85],b[85],d[85],ans;
int qsm(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=1ll*res*x%tt;
        x=1ll*x*x%tt;
        y>>=1;
    }
    return res;
}
void dfs(int x){
    if(x>n){
        ll res=0;
        for(int i=1;i<=n;i++)res=(res+b[i])%tt;
        ans=(ans+qsm(p,res))%tt;
        return;
    }
    b[x]=a[x];
    dfs(x+1);
    for(int i=x;i<=n;i++)
    for(int v=x;v<=i;v++)
    for(int j=x;j<=i;j++){
        b[j]=v;
        dfs(x+1);
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<'\n';ans=0;
    }
    return 0;
}