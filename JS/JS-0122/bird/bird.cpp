#include <bits/stdc++.h>
#define sz(x) (int)x.size()
#define eb emplace_back
#define pb push_back
#define mpr make_pair
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
// mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
// const int N = 2e5 + 5;
// const int/ll inf = 2e9;
const int MOD = 1e9 + 7;
ll pw[405];
int n, p;
ll sumb, ans;
int a[20];
map<vector<int>, int> mp;
struct Ope{
    int l, r, x;
    bool operator < (const Ope b) const{
        if (l != b.l) return l < b.l;
        if (r != b.r) return r < b.r;
        return x < b.x;
    }
};
vector<int> b;
vector<Ope> op;
bool used[20];
void dfs(){
    mp[b] = 1;
    bool fl = 0;
    for (int i = 0; i < sz(op); i++){
        if (!used[i]){
            used[i] = 1;
            for (int j = op[i].l; j <= op[i].r; j++) b[j] = op[i].x;
            dfs();
            fl = 1;
            used[i] = 0;
        }
    }
}
void solve(){
    cin >> n >> p;
    b.resize(n + 1, 0);
    for (int i = 0; i < n; i++) cin >> a[i + 1], b[i + 1] = a[i + 1];
    pw[0] = 1;
    for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % MOD;
    mp.clear();
    sumb = ans = 0;
    for (int l = 1; l <= n; l++){
        for (int r = 1; r <= n; r++){
            for (int i = l; i <= r; i++){
                op.pb({l, r, i});
            }
        }
    }
    dfs();
    for (pair<vector<int>, int> x : mp){
        int sum = 0;
        ans = (ans + pw[sum]) % MOD;
    }
    cout << ans << '\n';
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0);
    int C, T = 1;
    cin >> C >> T;
    while (T--) solve();
    return 0;
}