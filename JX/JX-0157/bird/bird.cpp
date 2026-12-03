#include <bits/stdc++.h>
using namespace std;
#define int long long
const int nn=8*7*7*7*7*7+5,mod=1e9+7;
int tes,ces,n,p,f[nn],ans,a[17];
int ksm(int x,int y){
    if(y==0)return 1;
    if(y==1)return x;
    int t=ksm(x,y/2);
    t=t*t%mod;
    if(y%2)t=t*x%mod;
    return t;
}
int get_hs(){
    int sv=0;
    for(int i=1;i<=n;i++)sv=sv*7+a[i];
    return sv%nn;
}
int sum(){
    int sv=0;
    for(int i=1;i<=n;i++)sv+=a[i];
    return sv;
}
void dfs(int x){
    int v=get_hs();
    if(f[v])return;
    //for(int i=1;i<=n;i++)cout<<a[i]<<" ";
   // cout<<'\n';
    f[v]=1;
    ans=(ans+ksm(p,sum()))%mod;
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            int s[8];
            for(int k=i;k<=j;k++)s[k]=a[k];
            for(int k=i;k<=j;k++){
                for(int l=i;l<=j;l++)a[l]=k;

                dfs(x+1);
            }
            for(int k=i;k<=j;k++)a[k]=s[k];
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>ces>>tes;
    while(tes--){
        memset(f,0,sizeof(f));
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(0);
        cout<<ans<<'\n';
    }
    return 0;
}
