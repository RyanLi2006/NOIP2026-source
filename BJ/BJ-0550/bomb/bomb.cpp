#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 2e5 + 5;
const ll INF = 9e18;
vector<int> edge[N], point, now[N];
struct node{
    ll a, b;
}a[N];
bool vis[N], done[N], link[N];
ll n, q, ans, deg[N], mx[N][2], val[N], tmp_val[N], tmp_mx[N][2];
inline ll f(){
    ll ans = 0;
    for(int i = 1; i <= n; i++) now[i].clear(), val[i] = mx[i][0] = mx[i][1] = link[i] = done[i] = deg[i] = 0;
    for(int i = 1; i <= n; i++){
        if(vis[i]) continue;
        for(int j : edge[i]){
            if(vis[j]) continue;
            now[i].push_back(j), now[j].push_back(i), deg[i]++, deg[j]++;
        }
    }
    for(int i = 1; i <= n; i++){
        if(vis[i] || done[i]) continue;
        vector<int> tmp;
        queue<int> q;
        int cnt = 0;
        q.push(i);
        while(!q.empty()){
            int u = q.front();
            q.pop();
            tmp.push_back(u), cnt += (deg[u] > 2), done[u] = 1;
            for(int v : now[u]) if(!done[i]) q.push(v);
        }
        for(int i : tmp) q.push(i);
        while(cnt){
            int u = q.front();
            q.pop();
            link[u] = 1;
            val[u] = max(a[u].a + mx[u][0] + mx[u][1], a[u].b), ans = max(ans, val[u]);
            for(int v : now[u]){
                deg[v]--;
                if(deg[v] == 2) cnt--;
                if(deg[v] == 1) q.push(v);
                if(val[u] > mx[u][0]) mx[u][1] = mx[u][0], mx[u][0] = val[u];
                else if(val[u] > mx[u][1]) mx[u][1] = val[u];
            }
        }
        vector<int> link_pos;
        for(int i : tmp) if(!link[i]) link_pos.push_back(i);
        int pos1 = 0, pos2 = 0;
        for(int i : link_pos){
            if(deg[i] != 1) continue;
            if(!pos1) pos1 = i;
            else pos2 = i;
        }
        for(int u : link_pos) tmp_val[u] = val[u], tmp_mx[u][0] = mx[u][0], tmp_mx[u][1] = mx[u][1];
        while(!q.empty()) q.pop();
        q.push(pos1);
        ll mx_tmp = 0;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            tmp_val[u] = max(a[u].a + tmp_mx[u][0] + tmp_mx[u][1], a[u].b), mx_tmp = max(mx_tmp, tmp_val[u]);
            for(int v : now[u]){
                if(!tmp_val[v]) q.push(v);
                if(tmp_val[u] > tmp_mx[u][0]) tmp_mx[u][1] = tmp_mx[u][0], tmp_mx[u][0] = val[u];
                else if(val[u] > tmp_mx[u][1]) tmp_mx[u][1] = val[u];
            }
        }
        for(int u : link_pos) tmp_val[u] = val[u], tmp_mx[u][0] = mx[u][0], tmp_mx[u][1] = mx[u][1];
        while(!q.empty()) q.pop();
        q.push(pos2);
        ll mx_tmp2 = 0;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            tmp_val[u] = max(a[u].a + tmp_mx[u][0] + tmp_mx[u][1], a[u].b), mx_tmp2 = max(mx_tmp2, tmp_val[u]);
            for(int v : now[u]){
                if(!tmp_val[v]) q.push(v);
                if(tmp_val[u] > tmp_mx[u][0]) tmp_mx[u][1] = tmp_mx[u][0], tmp_mx[u][0] = val[u];
                else if(val[u] > tmp_mx[u][1]) tmp_mx[u][1] = val[u];
            }
        }
        ans = max(ans, min(mx_tmp, mx_tmp2));
    }
    return ans;
}
void dfs(int u, int w, int r){
    //cout << u << " " << w << " " << r << endl;
    vis[u] = 1, point.push_back(u);
    if(!w){
        ans = min(ans, f());
        return;
    }
    for(int v : edge[u]) dfs(v, w - 1, r);
    for(int v : point) if(r) dfs(v, w, r - 1);
    vis[u] = 0, point.pop_back();
}
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, _, u, v;
    cin >> c >> _;
    while(_--){
        int w, r;
        cin >> n >> q;
        ans = 0;
        for(int i = 1; i <= n; i++) edge[i].clear();
        for(int i = 1; i <= n; i++) cin >> a[i].a >> a[i].b;
        for(int i = 1; i < n; i++) cin >> u >> v, edge[u].push_back(v), edge[v].push_back(u);
        while(q--){
            cin >> w >> r;
            for(int i = 1; i <= n; i++){
                point.clear();
                for(int j = 1; j <= n; j++) vis[j] = 0;
                dfs(i, w, r);
            }
            cout << ans << " ";
        }
        cout << "\n";
    }
    return 0;
}