#include <bits/stdc++.h>
#define int long long
#define pb emplace_back
#define pii pair <int, int>
#define chkmx(a, b) (a = max(a, (b)))
#define chkmn(a, b) (a = min(a, (b)))
#define ld(x) (lower_bound(disc.begin(), disc.end(), x) - disc.begin())
using namespace std;
const int N = 5000 + 5, K = 50, mod = 1e9 + 7;
int type, n, p;
void add(int& a, const int& b){ a + b >= mod ? a += b-  mod: a += b; }
int qpow(int a, int p){
    int ret = 1;
    while (p){
        if (p & 1) ret = ret * a % mod;
        a = a * a % mod, p >>= 1;
    }
    return ret;
}
void solve(){
    cin >> n >> p;
    vector <int> ar(n);
    for (auto &it : ar) cin >> it;
    map <vector <int>, int> mp;
    mp[ar] = 1;
    queue <vector <int>> q;
    q.push(ar);
    while (!q.empty()){
        auto ar = q.front(); q.pop();
        for (int c = 0; c < n; c ++){
            for (int l = 0; l <= c; l ++) for (int r = c; r < n; r ++){
                auto cpy = ar;
                for (int i = l; i <= r; i ++) cpy[i] = c + 1;
                if (mp.find(cpy) == mp.end()) mp[cpy] = 1, q.push(cpy);
            }
        }
    }
    int ans = 0;
    for (auto &[ar, _] : mp){
        int sum = 0;
        for (auto &it : ar) sum += it;
        add(ans, qpow(p, sum));
    }
    cout << ans << endl;
}
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int _ = 1; cin >> type >> _;
    while (_ --) solve();
    return 0;
}