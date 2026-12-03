#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5007;
const ll M=1e9+7;
int a[N],b[N],vis[N];
int c,t,n;
ll tot[N*N];
ll m,ans;
bool check(){
    int flg=0;
    for(int i=1;i<=n;i++) if(b[i]==i||vis[i]){
        int l=i,r=i;
        while(l>1&&(vis[l-1]||b[l-1]==i)) l--;
        while(r<n&&(vis[r+1]||b[r+1]==i)) r++;
        for(int j=l;j<=r;j++) if(!vis[j]) flg=1;
        if(flg){
            for(int j=l;j<=r;j++) vis[j]=1;
            return 1;
        }
    }
    return 0;
}
void dfs(int pos){
    if(pos>n){
        for(int i=1;i<=n;i++) vis[i]=0;
        while(check());
        int flg=1;
        for(int i=1;i<=n;i++) if((!vis[i])&&a[i]!=b[i]) flg=0;
        if(flg){
            int sum=0;
            for(int i=1;i<=n;i++) sum+=b[i];
            (ans+=tot[sum])%=M;
        }
        return;
    }
    for(int i=0;i<=n;i++){
        b[pos]=i;
        dfs(pos+1);
    }
}
void solve(){
    scanf("%d%lld",&n,&m);
    tot[0]=1ll;
    for(int i=1;i<=n*n;i++) tot[i]=tot[i-1]*m%M;
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    ans=0ll;
    dfs(1);
    printf("%lld\n",ans);
}
void Files(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
}
int main(){
    Files();
    scanf("%d%d",&c,&t);
    while(t--) solve();
    return 0;
}
