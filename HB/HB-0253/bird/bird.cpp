#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int a[N],b[N],dp[N][N];
int n,p;
int qpow(int a,int b){
    int temp=b,k=a,ans=1;
    while(temp){
        if(temp%2==1){
            ans*=k;
            ans%=mod;
        }
        temp/=2;
        k*=k;
        k%=mod;
    }
    return ans;
}
int dfs(int now_pos,int now_val){
    if(dp[now_pos][now_val]!=-1) return dp[now_pos][now_val];
    int ans=0;
    if(now_pos==n||now_val>n){
        int cnt=0;
        bool flag=0;
        for(int i=1;i<=n;i++){
            cnt+=b[i];
            cnt%=mod;
            if(a[i]!=b[i]) flag=1;
        }
        if(flag){
            ans+=qpow(p,cnt);
            ans%=mod;
        }
        dp[now_pos][now_val]=ans;
        return ans;
    }
    for(int i=now_val+1;i<=n+1;i++){
        ans+=dfs(now_pos,i);
        ans%=mod;
    }
    for(int i=now_pos+1;i<=n;i++){
        for(int j=i;j<=n;j++){
            b[j]=i;
            ans+=dfs(j,i+1);
            ans%=mod;
        }
        for(int j=i;j<=n;j++){
            b[j]=a[j];
        }
    }
    dp[now_pos][now_val]=ans%mod;
    return ans%mod;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        int temp=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=a[i];
            temp+=a[i];
        }
        temp=qpow(p,temp);
        memset(dp,-1,sizeof(dp));
        cout<<(temp+dfs(0,1))%mod<<'\n';
    }
    return 0;
}
