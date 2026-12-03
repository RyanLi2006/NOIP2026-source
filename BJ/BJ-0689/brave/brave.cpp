#include <iostream>
#include <cstdio>
#include <set>
#include <cmath>
#include <algorithm>
using namespace std;
#define ll long long
const int N = 5e5 + 10;
#define ll long long
struct node {
    int pos, val;
    bool operator<(const node b) const { return pos < b.pos || (pos == b.pos && val > b.val); }
    bool operator==(const node b) const { return pos == b.pos && val == b.val; }
} ;
int a[N], x[N]; ll maxx[N], sum[N];
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) {
        if (15 <= c && c <= 17) {
            int n, q;
            cin >> n >> q; maxx[0] = -1e18;
            for (int i = 1; i <= n; i++) cin >> a[i], maxx[i] = max(maxx[i - 1], a[i] - sum[i - 1]), sum[i] = sum[i - 1] + a[i];
            for (int i = 1; i <= n; i++) cin >> x[i];
            while (q--) {
                ll b, r; int y; cin >> b >> y >> r;
                int p = upper_bound(maxx + 1, maxx + n + 1, b) - maxx; //cout << "tst" << p << " " << a[p] << " " << b + sum[p - 1] << " " << x[p] - y << " " << r << endl;
                if (x[p] - y > r) {
                    int pp = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                    cout << sum[pp] + b << " ";
                } else {
                    cout << b + sum[p - 1] << " ";
                }
            }
            cout << "\n";
        } else {
            int n, q;
            cin >> n >> q;
            for (int i = 1; i <= n; i++) cin >> a[i];
            for (int i = 1; i <= n; i++) cin >> x[i];
            while (q--) {
                set<node> st;
                for (int i = 1; i <= n; i++) st.insert(node({x[i], a[i]}));
                ll b, r; int y;
                cin >> b >> y >> r;
                auto it = st.lower_bound(node({y, 0})), li = prev(st.upper_bound(node({y, 0x3f3f3f3f})));
                if (b < it->val && b < li->val) { cout << b << " "; continue; }
                if (it == st.end() || r < it->pos - y) cout << b << " "; else {
                    r -= it->pos - y; y = it->pos; bool f = true;
                    if (b >= it->val) b += it->val, st.erase(it); else f = false;
                    //cout << "Tst " << b << " " << y << " " << r << endl;
                    while (!st.empty()) {
                        if (f) it = st.lower_bound(node({y, 0})); else it = prev(st.lower_bound(node({y, 0x3f3f3f3f})));
                        if (f && it == st.end()) break; 
                        if (!f && it == prev(st.begin())) break;
                        if (r < abs(y - it->pos)) break;
                        r -= abs(y - it->pos); y = it->pos;
                        if (b >= it->val) b += it->val, st.erase(it); else f ^= 1;
                        //cout << "Tst " << b << " " << y << " " << r << " " << f << " " << st.size() << endl;
                    }
                    cout << b << " ";
                }
            }
            cout << "\n";
        }
    }
    return 0;
}