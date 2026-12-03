#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;
int c, T, n, Q, mxT, mxL, mx;
int a[N], b[N];
vector<int> e[N];
multiset<long long> s[N];

void dfs(int u, int fa){
    
}

bool check(int x){
    return true;
}

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while (T--){
        cin >> n >> Q; mx = 0;
        for (int i = 1; i <= n; i++){
            cin >> a[i] >> b[i];
            mx = max(mx, b[i]);
            e[i].clear();
        }
        for (int i = 1; i < n; i++){
            int u, v; cin >> u >> v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while (Q--){
            cin >> mxT >> mxL;
            int l = 0, r = mx, ans = mx;
            while (l <= r){
                int mid = l + r >> 1;
                if (check(mid)){ r = mid - 1; ans = mid; }
                else l = mid + 1;
            }
            cout << ans << ' ';
        }
        cout << endl;
    }
    return 0;
}