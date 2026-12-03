// 16.48
#include<iostream>
#include<vector>
#include<cassert>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N = 5e5 + 10;
const ll INF64 = 0x3f3f3f3f3f3f3f3f;

struct Op {
    int p; ll val;
};

int T, n, q;
int a[N]; ll p[N], s[N];
vector<Op> lk[N], rk[N];

void clear() {
    p[0] = -INF64, p[n + 1] = INF64;
    for(int i = 0; i <= n + 1; i++) lk[i].clear(), rk[i].clear();
    lk[0].push_back({0, INF64}), rk[n].push_back({n + 1, INF64});
}

int main() {

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    // int test = 0;

    cin >> T >> T;
    while(T--) {
        cin >> n >> q; clear();
        for(int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
        for(int i = 1; i <= n; i++) cin >> p[i];
        // if(++test == 75274) {
        //     for(int i = 1; i <= n; i++) cerr << a[i] << ' '; cerr << endl;
        //     for(int i = 1; i <= n; i++) cerr << p[i] << ' '; cerr << endl;
        // }
        for(int i = 1; i <= n; i++) {
            for(Op &o : lk[i - 1]) {
                if(o.val - a[i] > 0) lk[i].push_back({o.p, o.val - a[i]});
            }
            lk[i].push_back({i, a[i]});
        }
        for(int i = n - 1; i >= 0; i--) {
            for(Op &o : rk[i + 1]) {
                if(o.val - a[i + 1] > 0) rk[i].push_back({o.p, o.val - a[i + 1]});
            }
            rk[i].push_back({i + 1, a[i + 1]});
        }
        for(int i = 0; i <= n + 1; i++) {
            reverse(lk[i].begin(), lk[i].end());
            reverse(rk[i].begin(), rk[i].end());
        }
        while(q--) {
            int x0, y; ll r; cin >> y >> x0 >> r;
            // if(test == 75274) cerr << y << ' ' << x0 << ' ' << r << endl;
            int x = lower_bound(p + 1, p + 1 + n, x0) - p - 1;
            r -= p[x + 1] - x0;
            int i = 0, j = 0, L = x, R = x + 1, tp = 0, pi = -1, pj = -1;
            while(r >= 0) {
                // cout << L << ' ' << R << ' ' << r << ' ' << tp << endl;
                if(tp == 0) {
                    while(rk[x][i].val <= y + s[x] - s[L]) ++i;
                    // cout << "test: " << y << ' ' << s[x] - s[L] << ' ' << rk[x][i].p << ' ' << rk[x][i].val << endl;
                    if(i == pi) break; pi = i;
                    if(p[x + 1] + r < p[rk[x][i].p]) {
                        ll pos = p[x + 1] + r;
                        R = max(R, (int)(upper_bound(p + 1, p + 1 + n, pos) - p));
                        break;
                    }
                    R = rk[x][i].p;
                    r -= 2 * p[R] - p[x] - p[x + 1];
                } else {
                    while(lk[x][j].val <= y + s[R - 1] - s[x]) ++j;
                    if(j == pj) break; pj = j;
                    if(p[x] - r > p[lk[x][j].p]) {
                        ll pos = p[x] - r;
                        L = min(L, (int)(lower_bound(p + 1, p + 1 + n, pos) - p - 1));
                        break;
                    }
                    L = lk[x][j].p;
                    r -= p[x] + p[x + 1] - 2 * p[L];
                }
                tp ^= 1;
            }
            // cout << L << ' ' << R << endl;
            cout << (y + s[R - 1] - s[L]) << ' ';
        }
        cout << '\n';
    }

    return 0;
}