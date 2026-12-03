#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

typedef long long ll;
const int MAXN = 5e5 + 5;
int T, n, q; ll x[MAXN], a[MAXN];
int pre[MAXN], nxt[MAXN];
ll apf[MAXN]; vector<int> stk;

ll b, y, r;
//void report() { cerr << "power: " << b << ", pos: " << y << ", time remain: " << r << endl; }
void dealwith() {
    int right = lower_bound(x + 1, x + 1 + n, y) - x;
    int left = right - 1;
    r -= x[right] - y, y = x[right];
    bool flgL = true, flgR = true;
//cerr << "left: " << left << ", right = " << right << endl;
//report();
    while (r >= 0) {
        if (!flgL && !flgR && b < a[right]) { /*cerr << "get around" << endl;*/ break; }
        flgL = flgR = false;
        // kill right
        while (b >= a[right]) {
            flgR = true;
//cerr << "kill right = " << right << endl;
            int nnxt = nxt[right];
            // time enough
            if (r >= x[nnxt] - y) {
//cerr << "time enought, nnxt = " << nnxt << endl;
                r -= x[nnxt] - y;
                b += apf[nnxt - 1] - apf[right - 1];
                y = x[right = nnxt];
//report();
                continue;
            } // time out
            nnxt = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
//cerr << "time out, nnxt = " << nnxt << endl;
            r = -1;
            b += apf[nnxt] - apf[right - 1];
            y = x[nnxt];
//report();
            break;
        } // skip gap
//cerr << "skip gap" << endl;
        r -= y - x[left], y = x[left];
        if (r < 0) break;
//report();
        // kill left
        while (b >= a[left]) {
            flgL = true;
//cerr << "kill left = " << left << endl;
            int ppre = pre[left];
            // time enought
            if (r >= y - x[ppre]) {
//cerr << "time enought, ppre = " << ppre << endl;
                r -= y - x[ppre];
                b += apf[left] - apf[ppre];
                y = x[left = ppre];
//report();
                continue;
            } // time out
            ppre = lower_bound(x + 1, x + 1 + n, y - r) - x;
//cerr << "time out, ppre = " << ppre << endl;
            r = -1;
            b += apf[left] - apf[ppre - 1];
            y = x[ppre];
//report();
            break;
        } // skip gap
//cerr << "skip gap" << endl;
        r -= x[right] - y, y = x[right];
        if (r < 0) break;
//report();
    } //cerr << "query over" << endl;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    for (cin >> T >> T; T --; ) {
        cin >> n >> q;
        for (int i = 1; i <= n; i ++) cin >> a[i];
        for (int i = 1; i <= n; i ++) cin >> x[i];
        for (int i = 1; i <= n; i ++) apf[i] = apf[i - 1] + a[i];
        x[0] = -1e18, x[n + 1] = 1e18;
        a[0] = a[n + 1] = 1e18;
        for (int i = (stk.push_back(0), 0); i <= n; i ++) {
            a[i] *= 2;
            pre[i] = *prev(lower_bound(stk.begin(), stk.end(), i, [] (int u, int v) {
                                  return a[u] >= a[v];
                                  }));
            a[i] /= 2;
            while (a[stk.back()] < a[i]) stk.pop_back();
            stk.push_back(i);
        } stk.clear();
//cerr << "pre: "; for (int i = 1; i <= n; i ++) cerr << pre[i] << ' '; cerr << endl;
        for (int i = (stk.push_back(n + 1), n + 1); i >= 1; i --) {
            a[i] *= 2;
            nxt[i] = *prev(lower_bound(stk.begin(), stk.end(), i, [] (int u, int v) {
                                  return a[u] >= a[v];
                                  }));
            a[i] /= 2;
            while (a[stk.back()] < a[i]) stk.pop_back();
            stk.push_back(i);
        } stk.clear();
//cerr << "nxt: "; for (int i = 1; i <= n; i ++) cerr << nxt[i] << ' '; cerr << endl;
        for (int i = 1; i <= q; i ++) {
            cin >> b >> y >> r;
            dealwith();
            cout << b << ' ';
        } cout << '\n';
    } return 0;
}
