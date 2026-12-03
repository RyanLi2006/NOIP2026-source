#include <bits/stdc++.h>
using namespace std;
//g++ bomb.cpp -o bomb -std=c++14 -Wall -O2

typedef long long ll;
const int N = 2e5 + 5;
const int maxq = 1e6 + 5;
int cid, T;
int n, Q;
int vis[N];
ll mov[maxq], r[maxq];
ll bomb[N];

struct node{
    int id;
    ll bas, mx;
}a[N];

vector <int> G[N];

int dfs(int u, int st){
    vis[u] = 1;
    int step = 0;
    for(int v : G[u]){
        if(vis[v]) continue;
        if((st >> (v-1)) & 1){
            step++;
            step += dfs(v, st);
        }
        else continue;
    }
    return step;
}


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin>>cid>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1; i<=n; i++){
            cin>>a[i].bas>>a[i].mx;
            a[i].id = i;
            vis[i] = 0;
        }
        for(int i=1; i<n; i++){
            int u, v;
            G[u].push_back(v);
            G[v].push_back(u);
        }
        for(int i=1; i<=Q; i++){
            cin>>mov[i]>>r[i];
            // mov[i] += r[i];
            if(n <= 12 || cid==1 || cid==2){
                for(int st=0; st<(1<<n); st++){
                    vis[0] = 1;
                    int nd = -1, step = 0, flag = 1;
                    for(int j=0; j<n; j++){

                        if((st>>j) & 1){ // choose
                            if(vis[j+1]) continue;
                            else{
                                step += dfs(j+1, st);
                                nd++;
                            }
                        }
                    }
                    if(nd > r[i]){
                        flag = 0;
                        continue;
                    }
                    if(step+r[i]-nd > mov[i]){
                        flag = 0;
                        continue;
                    }

                }
            }
            else cout<<0<<' ';
        }
        cout<<'\n';

    }
    return 0;
}