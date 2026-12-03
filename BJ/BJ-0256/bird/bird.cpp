#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9+7;
const int M = 114514;
int c,t,n,p;
long long ans;
int home[M],ori[M];
bool vis[1145];
long long qpow(int num,int x){
    long long ret = 1;
    for(int i = 1; i <= x; i++){
        ret*=num;
    }
    return ret;
}
void dfs(int pos){
    if(pos > n){
        int che=0;
        for(int i = 1; i <= n; i++){
            che=che*10+home[i];
        }
        if(vis[che])return;
        vis[che]=1;
        int sum = 0;
        for(int i = 1; i <= n; i++){
            sum += home[i];
        }
        ans += qpow(p,sum);
        ans %= MOD;
    }
    dfs(pos+1);
    for(int l = pos;l;l--){
        for(int r = pos; r <= n; r++){
            for(int i=l; i <= r;i++){
                home[i]=pos;
            }
            dfs(pos+1);
            for(int i=l; i <= r; i++){
                home[i]=ori[i];
            }

        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--){
        memset(vis,0,sizeof(vis));
        ans = 0;
        cin >> n >> p;
        for(int i = 1; i <= n; i++){
            cin >> home[i];
            ori[i]=home[i];
        }
        dfs(1);
        cout <<ans <<endl;
    }
    return 0;
}
