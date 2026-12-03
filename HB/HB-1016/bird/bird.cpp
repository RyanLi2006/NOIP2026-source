#include <iostream>
#include <vector>
using namespace std;
using ll = long long;
const ll N = 5010, MOD = 1e9 + 7;
ll mypow(ll x, ll y) {
    ll ans = 1;
    while(y) {
        if(y & 1) ans = (ans * x) % MOD;
        x = (x * x) % MOD;
        y >>= 1;
    }
    return ans;
}
ll c, t, n, p, a[N];
struct sub1 {
    ll l, r, x;
    sub1(ll L = 0, ll R = 0, ll X = 0) :
        l(L), r(R), x(X) {}
};
vector<sub1> test1;
ll dig[10], ans;
void dfs1(ll x) {
    if(x == test1.size()) {
        ll sum = 0;
        for(int i = 1; i <= n; i++) sum += dig[i];
        ans = (ans + mypow(p, sum)) % MOD;
        return;
    }
    for(ll i = 0; i < test1.size(); i++) {
        ll backup[10];
        for(int j = 1; j <= n; j++) backup[j] = dig[j];
        for(int j = test1[i].l; j <= test1[i].r; j++)
            dig[j] = test1[i].x;
        dfs1(x + 1);
        for(int j = 1; j <= n; j++) dig[j] = backup[j];
    }
}
void solve1() {
    test1.push_back(sub1(1, 1, 1));
    test1.push_back(sub1(2, 2, 2));
    test1.push_back(sub1(3, 3, 3));
    test1.push_back(sub1(1, 2, 1));
    test1.push_back(sub1(1, 2, 2));
    test1.push_back(sub1(2, 3, 2));
    test1.push_back(sub1(2, 3, 3));
    test1.push_back(sub1(1, 3, 1));
    test1.push_back(sub1(1, 3, 2));
    test1.push_back(sub1(1, 3, 3));
    dfs1(0);
    test1.clear();
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--) {
        ans = 0;
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        solve1();
        cout << ans << endl;
    }
    return 0;
}