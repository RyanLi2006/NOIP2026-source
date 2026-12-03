#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;

int c,_,a[N],x[N],n,q;
struct node{
    int v,w;
};
vector<node> adj[N];
bool vis[N];int b,y,r;

int gjl,dist,moved;
void dfs(int u,int dir){
    if(moved == r) return ;
    //cout <<gjl <<" "<< u << " " << dir << " " << moved << endl;
    for(int i = 0; i < adj[u].size(); i++){
        int v = adj[u][i].v,w = adj[u][i].w;
        if(dir){
            if(v > u) continue;
        }
        else if(!dir) if(v < u) continue;



        if(moved + w > r) return ;

        if(a[v] > gjl){
            moved+=2*w;
            dfs(u,dir^1);
            return ;
        }
        else if(a[v] <= gjl){
            vis[v] = 1;
            gjl += a[v];
            moved += w;
            dfs(v,dir);
            return ;
        }
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
  ios::sync_with_stdio(false);
cin.tie(0),cout.tie(0);
    cin >> c >> _;
    while(_--){
        cin >> n >> q;
        for(int i = 1; i <= n;i++){
            cin >> a[i];

        }
        for(int i = 1; i <= n; i++){
            cin >> x[i];
            if(i > 1){
                adj[i-1].push_back({i,x[i]-x[i-1]});
                adj[i].push_back({i-1,x[i]-x[i-1]});
            }
        }
        while(q--){
            memset(vis,0,sizeof(vis));
            cin >> b >> y >> r;
            moved = 0;
            if(y > x[n]){
                cout << b << " ";
                continue;
            }
            if(y <x[1]){
                if(b < a[1]){
                    cout << b << " ";
                    continue;
                }
                adj[0].push_back({1,x[1]-y});
            }
            int pos = upper_bound(x+1,x+n+1,y)-x;

            if(x[pos]-y>r){
                cout << b <<" ";
                continue;
            }
            //cout << "nxt:" <<x[pos]<<" pre:"<<x[pos-1] << endl;
            adj[0].push_back({pos,x[pos]-y});
            adj[0].push_back({pos-1,y-a[pos]});
            gjl = b;
            if(gjl < a[pos]){
                if(gjl>=a[pos-1]){
                    gjl += a[pos-1];
                    vis[pos-1] = 1;
                    moved += (y-x[pos-1]) + 2*(x[pos]-y);
                    dfs(pos-1,1);
                }
                else{
                    cout << b << " ";
                    continue;
                }
            }
            else{
                 moved += x[pos]-y;
                 gjl+=a[pos];
                 vis[pos] = 1;
                 dfs(pos,0);
            }

            cout << gjl << " ";
        }
        cout << endl;
    }
    return 0;
}
