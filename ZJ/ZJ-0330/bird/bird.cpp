#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=1e9+7;
int c,t;
int n,p,a[N],vis[N],ans=0;
string s="            ";
map<string,int > mp;

int ksm(int x,int i){
    int res=1;
    while(i){
        if(i&1)res=1ll*res*x%mod;
        x=1ll*x*x%mod;
        i>>=1;
    }
    return res;
}
int dp[55][55];
void dfs(int l){
    if(l==n+1){
        if(mp[s])return;;
        mp[s]=1;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++)dp[i][j]=0;
        }
        for(int i=1;i<=n;i++){
            if(vis[i]||a[i]==i)dp[i][i]=1;
        }
        for(int len=2;len<=n;len++){
            for(int i=1;i+len-1<=n;i++){
                int j=i+len-1,f=0;
                for(int k=i;k<=j;k++){
                    if(vis[k])f=1;
                }
                if(!f){
                    if(a[i]>=i&&a[i]<=j){
                        dp[i][j]|=dp[i+1][j];
                    }
                    if(a[j]<=j&&a[j]>=i){
                        dp[i][j]|=dp[i][j-1];
                    }
                }
                for(int k=i;k<j;k++){
                    dp[i][j]|=dp[i][k]&dp[k+1][j];
                }
            }
        }
        if(dp[1][n]){
            int sum=0;
            for(int i=1;i<=n;i++){
                sum+=a[i];
            }
            ans=(ans+ksm(p,sum))%mod;
        }
        return;
    }
    s[l]=a[l];
    vis[l]=1;
    dfs(l+1);
    vis[l]=0;
    for(int i=1;i<=n;i++){
        a[l]=i;
        s[l]=i;
        dfs(l+1);
    }
}
int main(){
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        int ans=1;
        for(int i=1;i<=n;i++)ans=ans*i%mod;
        cout<<ans<<'\n';
    }
}