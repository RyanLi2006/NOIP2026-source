#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
using ll = long long;
const ll N = 2e5 + 10, INF = 0x3f3f3f3f3f3f3f3f;
ll c, t, n, q, a[N], x[N], b, y, r;
vector<ll> output;
// --- for subC ---
bool first_subtaskC;
ll ans_subC;
void subtaskC() {
    first_subtaskC = false, ans_subC = b;
    x[0] = y;
    for(ll i = 1; i <= n; i++) {
        r -= x[i] - x[i - 1];
        if(ans_subC < a[i] || r < 0) return;
        ans_subC += a[i];
    }
}
ll bruteforce() {
    ll lft, rgt, now, pls = 1;
    now = upper_bound(x, x + n + 2, y) - x;
    lft = now - 1, rgt = now - 1;
    x[0] = -INF, a[0] = INF, x[n + 1] = INF, a[n + 1] = INF;
    r -= x[now] - y;
    while(r >= 0) {
        if(b >= a[now]) {
            b += a[now];
            now += pls;
            r -= abs(x[now] - x[now - pls]);
        } else {
            if(pls == 1) {
                if(rgt < now) rgt = now;
                else return b;
                r -= x[now] - x[lft];
                now = lft;
                pls = -1;
            } else {
                if(now < lft) lft = now;
                else return b;
                r -= x[rgt] - x[now];
                now = rgt;
                pls = 1;
            }
        }
    }
    return b;
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--) {
        first_subtaskC = true;
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        output.clear();
        while(q--) {
            cin >> b >> y >> r;
            if(15 <= c && c <= 17) {
                if(first_subtaskC) subtaskC();
                output.push_back(ans_subC);
            } else {
                output.push_back(bruteforce());
            }
        }
        for(auto i : output) cout << i << " ";
        cout << "\n";
    }
    return 0;
}
