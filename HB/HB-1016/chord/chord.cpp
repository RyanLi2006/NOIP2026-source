#include <iostream>
#include <vector>
using namespace std;
using ll = long long;
const ll INF = 0x3f3f3f3f3f3f3f3f;
ll c, t, a, b, d, res = INF, x;
vector<ll> num, cnt;
ll gcd(ll x, ll y) {
    ll t;
    while(y) {
        t = x;
        x = y;
        y = t % y;
    }
    return x;
}
ll lcm(ll x, ll y) { return x / gcd(x, y) * y; }
void prime() {
    for(ll i = 2; i * i <= d && d; i++) {
        if(d % i) continue;
        num.push_back(i), cnt.push_back(0);
        while(d % i == 0)
            cnt[cnt.size() - 1]++, d /= i;
    }
    if(d) {
        num.push_back(d);
        cnt.push_back(1);
    }
}
void dfs(ll p, ll i) {
    if(p == num.size()) {
        x = i - a;
        if(x < 0) return;
        res = min(res, lcm(a + x, b + x));
        return;
    }
    dfs(p + 1, i);
    for(ll j = 0, fac = 1; j < cnt[p]; j++) {
        fac *= num[p];
        dfs(p + 1, i * fac);
    }
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t--) {
        res = INF;
        num.clear(), cnt.clear();
        cin >> a >> b;
        if(a > b) swap(a, b);
        d = b - a;
        prime();
        dfs(0, 1);
        res = min(res, lcm(a, b));
        cout << res << endl;
    }
    return 0;
}
