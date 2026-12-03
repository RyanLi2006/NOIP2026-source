#include <bits/stdc++.h>
#define ONLINE(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout)
#define int long long
using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;

struct node {
    int a, x;

    bool operator < (const node &p) const  {
        return x < p.x;
    }
};

int n, q, C;
vector<node> a;

static void init() {
    cin >> n >> q;
    a.resize(n + 1);
    for (int i = 1; i <= n; ++i) cin >> a[i].a;
    for (int i = 1; i <= n; ++i) cin >> a[i].x;
    sort(a.begin() + 1, a.end());
}

namespace sub1 {
    void solve() {
        while (q--) {
            map<int, int> mp;
            for (int i = 1; i <= n; ++i) {
                mp[a[i].x] = i;
            }
            int b, y, r;
            cin >> b >> y >> r;
            int t = 0, dir = 1;
            while (t <= r && !mp.empty()) {
                auto nxt = mp.lower_bound(y);
                if (nxt == mp.end() && dir == 1) break;
                if (dir == 1) {
                    int idx = nxt->second;
                    t += a[idx].x - y;
                    if (t > r) break;
                    y = a[idx].x;
                    if (b < a[idx].a) {
    //                    cout << "fail " << idx << " 1 -> -1" << endl;
                        dir = -1;
                        continue;
                    } else {
    //                    cout << "1 win "  << idx << endl;
                        b += a[idx].a;
                        mp.erase(nxt);
                    }
                } else {
                    if (nxt == mp.begin()) break;
                    --nxt;
                    int idx = nxt->second;
                    t += y - a[idx].x;
                    if (t > r) break;
                    y = a[idx].x;
                    if (b < a[idx].a) {
    //                        cout << "fail " << idx << " -1 -> 1" << endl;
                        dir = 1;
                        continue;
                    } else {
    //                    cout << "-1 win "  << idx << endl;
                        b += a[idx].a;
                        mp.erase(nxt);
                    }
                }
            }

            cout << b << " ";
        }
        cout << "\n";
    }
}

namespace sub2 {
    void solve() {
        vector<int> pre1(n + 1), pre2(n + 1);
        for (int i = 1; i <= n; ++i) pre1[i] = pre1[i - 1] + a[i].a;
        for (int i = 1; i <= n; ++i) pre2[i] = a[i].x;
        vector<int> need(n + 1);
        need[1] = a[1].a;
        for (int i = 2; i <= n; ++i) {
            need[i] = a[i].a - pre1[i - 1];
            need[i] = max(need[i], need[i - 1]);
        }
        while (q--) {
            int b, y, r;
            cin >> b >> y >> r;
            int mx1 = upper_bound(need.begin() + 1, need.end(), b) - need.begin() - 1;
            int mx2 = upper_bound(pre2.begin(), pre2.end(), y + r) - pre2.begin() - 1;
//            cout << endl << mx1 << " " << mx2 << endl;
            cout << b + pre1[min(mx1, mx2)] << " ";
        }
        cout << "\n";
    }
}

static void solve() {
    if (C == 15 || C == 16 || C == 17) sub2::solve();
    else sub1::solve();
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    ONLINE(brave);
    int T = 1;
    cin >> C >> T;
    while (T--) init(), solve();
}
