#include<bits/stdc++.h>
const int N=5010;
const long long mod=1e9+7;
using namespace std;
int c,t;
int n;
long long p;
int a[N];
long long f[N][N];
int vis[N][N];
long long pw[N];
long long dfs(int i,int j){
    if(vis[i][j]) return f[i][j];
    vis[i][j]=1;
    if(i>j) return f[i][j]=1;
    for(int k=i;k <= j-1;k++){
        if(a[k]==j){
            continue;
        }
        for(int l=i;l <= j;l++){
            if(l==a[j]){
                f[i][j]=(f[i][j]+((dfs(i,k-1)*dfs(k+1,j-1)%mod)*pw[j]%mod)*pw[l]%mod)%mod;
            }else{
                if(k<l)f[i][j]=(f[i][j]+(((dfs(i,k-1)*dfs(k+1,l-1)%mod)*dfs(l,j-1)%mod)*pw[j]%mod)*pw[l]%mod)%mod;
                else if(k>l) f[i][j]=(f[i][j]+(((dfs(i,l)*dfs(l+1,k-1)%mod)*dfs(k+1,j-1)%mod)*pw[j]%mod)*pw[l]%mod)%mod;
            }
        }
        if(!a[j]) f[i][j]=(f[i][j]+((dfs(i,k-1)*dfs(k+1,j-1)%mod)*pw[j]%mod)*pw[0]%mod)%mod;
    }
    for(int l=i;l <= j;l++){
        if(l==a[j]){
            f[i][j]=(f[i][j]+((dfs(i,j-1))%mod)*pw[l]%mod)%mod;
        }else{
            f[i][j]=(f[i][j]+((dfs(i,l-1)*dfs(l,j-1)%mod)%mod)*pw[l]%mod)%mod;
        }
    }
    if(!a[j]) f[i][j]=(f[i][j]+((dfs(i,j-1))%mod)*pw[0]%mod)%mod;
    return f[i][j];
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        pw[0]=1;
        for(int i=1;i <= n;i++){
            cin>>a[i];
            pw[i]=pw[i-1]*p%mod;
        }
        if(c<=11){
            memset(f,0,sizeof(f));
            memset(vis,0,sizeof(vis));
            // for(int i=0;i <= n;i++){
            //     f[i+1][i]=1;
            // }
            // for(int i=1;i <= n;i++){
            //     for(int j=i;j <= n;j++){
            //         for(int k=i;k <= j-1;k++){
            //             if(a[k]==j) continue;
            //             for(int l=i;l <= j;l++){
            //                 if(l==a[j]){
            //                     f[i][j]=(f[i][j]+((f[i][k-1]*f[k+1][j-1]%mod)*pw[j]%mod)*pw[l]%mod)%mod;
            //                 }else{
            //                     if(k<l)f[i][j]=(f[i][j]+(((f[i][k-1]*f[k+1][l-1]%mod)*f[l][j-1]%mod)*pw[j]%mod)*pw[l]%mod)%mod;
            //                     else if(k>l) f[i][j]=(f[i][j]+(((f[i][l]*f[l+1][k-1]%mod)*f[k+1][j-1]%mod)*pw[j]%mod)*pw[l]%mod)%mod;
            //                 }
            //             }
            //             if(!a[j]) f[i][j]=(f[i][j]+((f[i][k-1]*f[k+1][j-1]%mod)*pw[j]%mod)*pw[0]%mod)%mod;
            //         }
            //         for(int l=i;l <= j;l++){
            //             if(l==a[j]){
            //                 f[i][j]=(f[i][j]+((f[i][j-1])%mod)*pw[l]%mod)%mod;
            //             }else{
            //                 f[i][j]=(f[i][j]+((f[i][l-1]*f[l][j-1]%mod)%mod)*pw[l]%mod)%mod;
            //             }
            //         }
            //         if(!a[j]) f[i][j]=(f[i][j]+((f[i][j-1])%mod)*pw[0]%mod)%mod;
            //     }
            // }
            cout<<dfs(1,n)<<"\n";
        }
    }
    return 0;
}