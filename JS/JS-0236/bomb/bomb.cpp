#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e5 + 10;

int c, t;
int n,p,ans=0;
int a[MAXN];
stack<int> f[MAXN];
bool vis[MAXN];

void dfs(int dep) {
    if(dep>n){
        ans++;
        return;
    }
    for(int i=1;i<=n;i++) {
        if(!f[i].empty()&&dep<=f[i].top()) continue;
        if(i>dep){
            for(int j=1;j<=dep;j++) {
                if(!vis[i]) continue;
                f[j].push(i);
            }
        }
        bool flag=false;
        if(!vis[i]){
            vis[i]=true;
            flag=true;
        }
        dfs(dep+1);
        if(flag) vis[i]=false;
        if(i>dep){
            for(int j=1;j<=dep;j++) {
                if(!vis[i]) continue;
                f[j].pop();
            }
        }
    }
}

int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        ans=0;
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}

