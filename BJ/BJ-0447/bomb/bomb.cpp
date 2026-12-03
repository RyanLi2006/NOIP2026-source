#include<bits/stdc++.h>
using namespace std;
long long a, b, c, t, cnt;
long long ans;
vector<int> G[50005];
int low[50005], dfn[50005], vis[50005];
int w[5005], r[5005];

void init(int u){
    dfn[u] = 
    if(!vis[u]) {
        vis[u] = 1;
    }
    
}

void Tarjan(int x){
    
}

int main(){

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios::sync_with_stdio(false);
    cout.tie(0);cin.tie(0);

    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++){
            int x, y;
            cin>> x >> y;
            G[x].push_back(y);
            G[y].push_back(x);
        }
        init();
        vis[50005] = {};
        while(q--){
            
        }
    }

    return 0;


}
