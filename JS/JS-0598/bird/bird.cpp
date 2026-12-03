#include<bits/stdc++.h>
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define int long long
using namespace std;
const int mod=1e9+7;
int n,p;
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
int f(vector<int>v){
    int res=0;
    for(auto i:v){
        res=7*res+i;
    }
    return res;
}
vector<int>g(int v){
    vector<int>res;
    for(int i=0;i<n;i++){
        res.push_back(v%7);
        v/=7;
    }
    reverse(res.begin(),res.end());
    return res;
}
int calc(vector<int>x){
    int sum=0;
    for(auto i:x)sum+=i;
    return qpow(p,sum);
}
bool vis[200010];
void dfs(int x){
    if(vis[x])return;
    vis[x]=1;
    vector<int>v=g(x);
    int n=v.size();
    for(int x=0;x<n;x++){
        for(int l=0;l<=x;l++)for(int r=x;r<n;r++){
            vector<int>v1=v;
            for(int i=l;i<=r;i++)v1[i]=x+1;
            dfs(f(v1));
        }
    }
}
void solve(){
    for(int i=0;i<200010;i++)vis[i]=0;
    cin>>n>>p;
    vector<int>a(n);
    for(auto&i:a)cin>>i;
    dfs(f(a));
    int ans=0;
    for(int i=0;i<200010;i++)if(vis[i])ans+=calc(g(i));
    cout<<ans%mod<<endl;

}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    file("bird");
    int c,t;
    cin>>c>>t;
    while(t--)solve();
}