#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int n=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        n=n*10+ch-'0';
        ch=getchar();
    }
    return n*f;
}
const int mod=1e9+7;
int qkp(int b,int p){
    int r=1;
    while(p){
        if(p&1)(r*=b)%=mod;
        p/=2;
        (b*=b)%=mod;
    }
    return r;
}
int n,p;
int a[5005];
map<vector<int>,int> mp;
void dfs(vector<int> now){
    if(mp.count(now))return;
    mp[now]=1;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                vector<int> cur=now;
                for(int p=l;p<=r;p++)cur[p-1]=x;
                dfs(cur);
            }
        }
    }
}
int dp[5005][5005];
int pw[5005],pre[5005];
int g[5005];
void solve(int id){
    n=read(),p=read();pw[0]=1;
    for(int i=1;i<=n;i++)a[i]=read(),pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+pw[i],pre[i]%=mod;
    if(id<=2){
        vector<int> now(n);
        for(int i=0;i<n;i++)now[i]=a[i+1];
        mp.clear();
        dfs(now);
        int res=0;
        for(auto v:mp){
            int s=0;
            for(auto x:v.first)s+=x;
            res+=qkp(p,s);res%=mod;
        }
        cout<<res<<"\n";
    }
    else{
        dp[0][1]=1;
        for(int i=1;i<=n;i++){
            dp[i][i+1]=1;
            dp[i][i]=pre[i];
            for(int j=i-1;j>=1;j--){
                dp[i][j]=0;
                dp[i][j]+=pre[j-1]*dp[i][j+1]%mod,dp[i][j]%=mod;
                for(int k=j;k<=i;k++){
                    //a[i]-i all <=i p^ sum.
                    dp[i][j]+=pw[k]%mod*dp[k-j][1]%mod;
                    dp[i][j]%=mod;
                }
            }
        }
        if(id==3){
            cout<<dp[3][1]<<"\n";
            cout<<dp[n][1]<<"\n";
        }
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=read(),t=read();
    while(t--)solve(c);
    return 0;
}
/*
ulimit -s 998244353
g++ -std=c++14 -O2 -Wall -Wextra bird.cpp -o bird
*/