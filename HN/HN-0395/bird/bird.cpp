#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20;
const int M=1e6+5;
const int mod=1e9+7;
int C,t;
int n,p;
int ans;
int a[N],b[N];
int bs[N],ls[N],rs[N];
int po[N*N],num[N*N];
int mp[M];
bool vis[N];
void add(){
    for(int i=1;i<=n;i++) b[i]=a[i];
    for(int i=1;i<=n;i++){
        if(!ls[i]) continue;
        for(int j=ls[i];j<=rs[i];j++) b[j]=bs[i];
    }
    int sum=0,res=0;
    for(int i=1;i<=n;i++) sum=sum*10+b[i]+1;
    for(int i=1;i<=n;i++) res+=b[i];
    if(!mp[sum]){
        num[res]++;
        mp[sum]=1;
    }
}
void dfs(int x){
    if(x>n){
        add();
        return ;
    }
    for(int i=1;i<=n;i++){
        if(vis[i]) continue;
        vis[i]=1;
        bs[x]=i;
        ls[x]=rs[x]=0;
        dfs(x+1);
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                ls[x]=l;rs[x]=r;
                dfs(x+1);
            }
        }
        vis[i]=0;
    }
}
void solve(){
    cin>>n>>p;
    ans=0;
    for(int i=0;i<=n*n;i++) num[i]=0;
    for(int i=1;i<=1000000;i++) mp[i]=0;
    for(int i=1;i<=n;i++) cin>>a[i];
    po[0]=1;
    for(int i=1;i<=n*n;i++) po[i]=po[i-1]*p%mod;
    dfs(1);
    //for(int i=0;i<=n*n;i++) cout<<num[i]<<" ";
    //cout<<"\n";
    for(int i=0;i<=n*n;i++) (ans+=num[i]*po[i])%=mod;
    cout<<ans<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>t;
    while(t--) solve();
}
