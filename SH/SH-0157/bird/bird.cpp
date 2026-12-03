#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[6000];
int n,p;
signed pw[6000];
int b[6000];
int ans;
const int md = 1e9 + 7;
int vis[6000];
void dfs(int pos){
    if(pos == n+1){
        //cout << "OK" << endl;
        int flag = 0;
        for(int i=1;i<=n;i++) vis[i] = (a[i] == b[i]);
        for(int t=1;t<=n;t++)
        for(int i=1;i<=n;i++){
            if(b[i] == a[i]){
                int galf = 0;
                for(int j=1;j<=n;j++) if(!vis[j]){
                    if(min(j,b[j])<=i && i<=max(j,b[j])) galf = 1;    
                }
                if(galf) vis[i] = 0;
            }
        }
        for(int i=1;i<=n;i++) if(!vis[i] && b[i] == 0) flag = 1;
        for(int i=1;i<=n;i++) for(int j=i+1;j<=n;j++) if(!vis[i] && !vis[j] && b[j]<=i && j<=b[i]) flag = 1;
        if(!flag){
            for(int i=1;i<=n;i++) cout << b[i] << ' ';cout<<endl;
            int sum = 0;
            for(int i=1;i<=n;i++) sum += b[i];
            ans = (ans + pw[sum]) % md;
        }
        return;
    }
    for(int i=1;i<=n;i++){
        b[pos] = i; dfs(pos+1);
    }
    if(!a[pos]) b[pos] = 0, dfs(pos+1);
}
signed tmp[5100];
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0); cout.tie(0); ios::sync_with_stdio(0);
    int c,t;cin>>c>>t;
    while(t--){
        cin>>n>>p; ans = 0;
        pw[0] = 1;
        for(int i=1;i<=5000;i++) pw[i] = 1LL * pw[i-1] * p % md;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c <= 2){
            dfs(1);
            cout << ans << endl;
        }
    }   
}
/*
0 1
6 1
0 0 0 0 0 0


0 1
2 1
0 0

0 1
4 1
0 0 0 0

0 1
3 1
0 0 0
*/
