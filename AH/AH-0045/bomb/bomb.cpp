#include <bits/stdc++.h>
#define upw(i, a, b) for(int i = (a); i <= (b); ++i)
#define dnw(i, a, b) for(int i = (a); i >= (b); --i)
using namespace std;

#define pii pair<int, int>
#define inf 0x3f3f3f3f
#define Linf 0x3f3f3f3f3f3f3f3f
#define all(v) v.begin(), v.end()
template<class T> bool vmax(T &a, T b) {
    return b > a ? (a = b, 1) : 0;
}
template<class T> bool vmin(T &a, T b) {
    return b < a ? (a = b, 1) : 0;
}
template<class T> void Cl(T &a) {
    T().swap(a);
}

signed Case;
const int N = 2e5 + 5;

int n, q, a[N], b[N];
vector<int> G[N];

namespace sub1 {
    #define tiii tuple<int, int, int>
    void main() {
        cin >> n >> q;
        upw(i, 1, n) Cl(G[i]);
        upw(i, 1, n) cin >> a[i] >> b[i];
        upw(i, 1, n - 1) {
            int u, v; cin >> u >> v;
            G[u].push_back(v), G[v].push_back(u);
        }

        upw(round, 1, q) {
            int w, r; cin >> w >> r;
            vector<int> cand;
            {
                map<tiii, int> dis;
                deque<tiii> q;
                upw(i, 1, n) {
                    tiii stat = {1 << (i - 1), i, 0};
                    dis[stat] = 0, q.push_back(stat);
                }

                while(!q.empty()) {
                    tiii e = q.front(); q.pop_front();
                    int mask = get<0>(e);
                    int u = get<1>(e);
                    int d = get<2>(e);
                    if(dis[e] > w) continue;
                    cand.push_back(mask);
                    if(d < r) {
                        upw(i, 0, n - 1) if(mask & (1 << i)) {
                            tiii stat = {mask, i + 1, d + 1};
                            if(dis.find(stat) == dis.end()) {
                                dis[stat] = dis[e];
                                q.push_front(stat);
                            }
                        }
                    }
                    if(dis[e] == w) continue;
                    for(auto v : G[u]) {
                        tiii stat = {mask | (1 << (v - 1)), v, d};
                        if(dis.find(stat) == dis.end()) {
                            dis[stat] = dis[e] + 1;
                            q.push_back(stat);
                        }
                    }
                }
            }
            sort(all(cand)), cand.erase(unique(all(cand)), cand.end());
            vector<int> st;
            for(auto i : cand) {
                int fl = 0;
                for(auto j : cand) if(j != i && (i & j) == i) fl = 1;
                if(fl == 0) st.push_back(i);
            }

            queue<pair<int, vector<int> > > q;
            map<pair<int, vector<int> >, int> vis;
            for(auto i : st) {
                // cerr << i << ' ';
                pair<int, vector<int> > stat = {i, vector<int>(n)};
                q.emplace(stat);
                vis[stat] = 1;
            }
            // cerr << '\n';

            while(!q.empty()) {
                auto [mask, x] = q.front(); q.pop();
                upw(u, 1, n) if(!(mask & (1 << (u - 1)))) {
                    vector<int> y = x;
                    int fl = 0;
                    for(auto v : G[u]) if(!(mask & (1 << (v - 1)))) fl += 1;
                    if(fl >= 2) continue;
                    int mx = 0, smx = 0;
                    for(auto v : G[u]) {
                        if(x[v - 1] > mx) smx = mx, mx = x[v - 1];
                        else vmax(smx, x[v - 1]);
                    }
                    y[u - 1] = min<long long>(a[u] + mx + 0ll + smx, b[u]);
                    pair<int, vector<int> > stat = {mask | (1 << (u - 1)), y};
                    if(vis.find(stat) == vis.end()) {
                        vis[stat] = 1;
                        q.push(stat);
                    }
                }
            }

            int ans = inf;
            for(auto e : vis) if(e.first.first == (1 << n) - 1) {
                auto &x = e.first.second;
                int mx = 0;
                for(auto i : x) vmax(mx, i);
                vmin(ans, mx);
            }
            cout << ans << ' ';
        }
        puts("");
    }
}

void WaterM() {
    if(Case <= 2) return sub1::main(), void();
}

signed main() {
    freopen("bomb.in", "r", stdin), freopen("bomb.out", "w", stdout);
    signed _ = 1;
    scanf("%d", &Case);
    scanf("%d", &_);
    upw(round, 1, _) WaterM();
    return 0;
}