#include<bits/stdc++.h>
using namespace std;
const int N=10,mod=1e9+7;
int c,t,n,p,a[N],b[N],ans;
bool flag[N];
int pw(int x,int b){
    int ans=1;
    while(b){
        if(b&1)ans=1ll*ans*x%mod;
        b>>=1;
        x=1ll*x*x%mod;
    }
    return ans;
}
void solve(){
    memset(flag,0,sizeof(flag));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if((b[j]!=a[j]&&!flag[j])||flag[j]){
                if(b[j])for(int k=min(j,b[j]);k<=max(j,b[j]);k++)flag[k]=1;
                else return;
            }
        }
    }
    for(int i=1;i<=n;i++)if(flag[i]&&b[i]==0)return;
    for(int i=1;i<=n;i++){
        if(!flag[i])continue;
        if(b[i]<i){
            for(int j=1;j<i;j++){
                if(b[j]>=i){
                    if(b[i]<=j)return;
                }
            }
        }
    }
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=b[i];
    }
    ans=(ans+pw(p,sum))%mod;
}
void dfs(int step){
    if(step>n){
        solve();
        return;
    }
    for(int i=0;i<=n;i++){
        b[step]=i;
        dfs(step+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<endl;
        ans=0;
    }
    return 0;
}
