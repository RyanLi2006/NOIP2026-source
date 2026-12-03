#include<bits/stdc++.h>
using namespace std;

const int maxn=5e3+10;
const int mod=1e9+7;
inline int add(const int &a,const int &b){
    return (a+b)>=mod?(a+b-mod):(a+b);
}
inline int del(const int &a,const int &b){
    return (a<b)?(a-b+mod):(a-b);
}
inline int mul(const int &a,const int &b){
    return 1ll*a*b%mod;
}
int c,T,n,p;
int arr[maxn];
const int maxm=1e6+10;
bool vis[maxm];
int qpow[maxm];
inline int hsh(vector<int> res){
    int f=0;
    for(int i=0;i<res.size();i++){
        f=f*(n+1)+res[i];
    }
    return f;
}
int sum=0;
void addsum(vector<int> res){
    int buck=0;
    for(int i=0;i<res.size();i++) buck+=res[i];
    sum=add(sum,qpow[buck]);
}
void dfs(vector<int> res){
    int k=hsh(res);
    if(vis[k]) return;
    vis[k]=true,addsum(res);
    for(int i=0;i<n;i++){
        for(int l=0;l<=i;l++){
            for(int r=i;r<n;r++){
                vector<int> qwq=res;
                for(int j=l;j<=r;j++) qwq[j]=i+1;
                dfs(qwq);
            }
        }
    }
}
int dp[maxm];
void solve(){
    scanf("%d%d",&n,&p);
    qpow[0]=1;
    for(int i=1;i<=n*n;i++) qpow[i]=mul(qpow[i-1],p);
    for(int i=1;i<=n;i++) scanf("%d",&arr[i]);
    memset(vis,0,sizeof(vis));
    sum=0;
    vector<int> res;
    res.resize(n,0);
    for(int i=1;i<=n;i++) res[i-1]=arr[i];
    sum=0,dfs(res);
    printf("%d\n",sum);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        solve();
    }
}