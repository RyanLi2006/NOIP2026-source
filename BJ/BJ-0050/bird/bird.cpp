#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
int c,t,n,a[10],b[10],d[10],v[10][10],w[10];
ll p,pw[100],ans;
void dfs(int x){
    if(x==n+1){
        bool flag=1;
        for(int i=1;i<=n;i++){
            if(b[i]!=a[i]) w[i]=1;
            else w[i]=0;
            d[i]=0;
        }
        while(flag){
            int delta=0;
            for(int i=1;i<=n;i++){
                if(w[i]) continue;
                int l=0;
                for(int j=1;j<=n;j++){
                    if(w[j]&&min(j,b[j])<=i&&i<=max(j,b[j])&&b[i]!=b[j]){
                        l=1;
                        break;
                    }
                }
                if(!l) continue;
                if(!b[i]){
                    flag=0;
                    break;
                }
                w[i]=1,delta=1;
            }
            if(!delta) break;
        }
        if(!flag) return;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(w[i]&&w[j]&&i!=j&&min(j,b[j])<=i&&i<=max(j,b[j])&&b[i]!=b[j]) v[i][j]=1,d[j]++;
                else v[i][j]=0;
            }
        }
        queue<int> q;
        for(int i=1;i<=n;i++)
            if(!d[i]) q.push(i);
        while(!q.empty()){
            int x=q.front(); q.pop();
            for(int y=1;y<=n;y++){
                if(!v[x][y]) continue;
                d[y]--;
                if(!d[y]) q.push(y);
            }
        }
        for(int i=1;i<=n;i++)
            if(d[i]) return;
        int sum=0;
        for(int i=1;i<=n;i++) sum+=b[i];
        ans=(ans+pw[sum])%mod;
        return;
    }
    if(!a[x]){
        b[x]=0;
        dfs(x+1);
    }
    for(int i=1;i<=n;i++){
        b[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        pw[0]=1;
        for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}