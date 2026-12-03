#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int c,t,n,ans,p,a[N],b[N],ln[N];
int fstpow(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=1ll*res*x%mod;
        x=1ll*x*x%mod;
        y>>=1;
    }
    return res;
}
void dfs(int x){
    if(x>n){
        fill(ln,ln+n+1,-1);
        for(int i=1;i<=n;i++) {
            if(!b[i]&&a[i]) return ;
            if(a[i]!=b[i])
                ln[b[i]]=max(ln[b[i]],abs(i-b[i]));
        }
        for(int i=1;i<=n;i++){
            if(ln[i]==-1) continue;
            for(int j=max(1,i-ln[i]);j<=min(n,i+ln[i]);j++) if(b[j]!=i&&j!=2) return ;
        }
        int sum=0;
        for(int i=1;i<=n;i++) cout<<b[i]<<" ",sum+=b[i];
        cout<<"\n";
        ans=(1ll*ans+fstpow(p,sum))%mod;
        return ;
    }
    for(int i=0;i<=n;i++) b[x]=i,dfs(x+1);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) {
            cin>>a[i];
        }
        dfs(1);
        cout<<ans<<"\n";
    }
}