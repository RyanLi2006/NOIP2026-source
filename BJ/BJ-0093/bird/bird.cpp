#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb emplace_back
#define pii pair<int,int>
#define fi first 
#define se second
#define mid (l+((r-l)>>1))
const int N=17,mod=1e9+7;
int n,a[N],now[N];
ll p,fp[N],ans;
bool check(int i,int aa){
    for(int j=1;j<i;j++){
        if(aa<=j && i<=now[j])return 0;
    }
    return 1;
}
void dfs(int x,int sum){
    if(x==n){
        ans+=fp[sum];
        return;
    }
    int i=x+1;
    for(int j=1;j<=n;j++){
        if(j==a[i])continue;
        if(check(x+1,j)){
            now[x+1]=j;
            dfs(x+1,sum+j);
        }
    }
    if(check(x+1,0)){
        now[x+1]=0;
        dfs(x+1,a[i]+sum);
    }else if(check(x+1,a[i])){
        now[x+1]=a[i];
        dfs(x+1,a[i]+sum);
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    fp[0]=1;
    for(int i=1;i<=n*n;i++)fp[i]=fp[i-1]*p%mod;
    ans=0;
    dfs(0,0);
    ans%=mod;
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int AC,T;cin>>AC>>T;
    while(T--)solve();
    return 0;
}