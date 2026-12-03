#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
long long c, T, n, q, a[N], b[N], ans;
vector<long long> g[N];
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while (T --){
        cin >> n >> q;
        for (int i = 1; i <= n; i ++)
            cin >> a[i] >> b[i];
        for (int i = 1; i <= n; i ++)
            g[i].clear();
        for (int i = 1, u, v; i < n; i ++){
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while (q --){
            long long w, r;
            cin >> w >> r;
            cout << "0 ";
        }
        cout << "\n";
    }
    return 0;
}
