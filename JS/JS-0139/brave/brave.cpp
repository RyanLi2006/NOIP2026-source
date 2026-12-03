#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using LL = long long;

const int N = 5e5 + 20;

struct node {
    int val, pos;
} a[N];

bool cmp(node a, node b) {
    return a.pos < b.pos;
}

map<int, int> mp;
map<int, bool> vis;

int n;
int id;

void sol1(int q) {
    
    for (int i = 1; i <= q; ++i) {
        LL p, b, t;
        cin >> b >> p >> t;
        int d = 1;
        vis.clear();

        if (mp.find(p) != mp.end() && vis.find(p) == vis.end()) {
            if (b >= mp[p]) {
                b += mp[p];
                vis[p] = 1;
            } else {
                d = -1;
            }
        }

        for (int j = 1; j <= t; ++j) {
            p = p + d;
            // cout << p << ' ' << b << endl;

            if (mp.find(p) == mp.end() || vis.find(p) != vis.end()) continue;

            if (b >= mp[p]) {
                b += mp[p];
                vis[p] = 1;
            } else {
                d = -1;
            }
        }

        cout << b << ' ';
    }
    cout << '\n';
}

LL sum[N];

void sol2(int q) {

    for (int i = 1; i <= n; ++i) {
        sum[i] = sum[i - 1] + a[i].val;
    }

    for (int i = 1; i <= q; ++i) {
        LL p, b, t;
        cin >> p >> b >> t;
        
        int L = 0, R = n;
        while (L + 1 < R) {
            int mid = (L + R) >> 1;
            if (a[mid].pos < p) L = mid;
            else R = mid;
        }

        if (a[R].pos < p) {
            cout << b << ' ';
            continue;
        }

        LL b_y = b, lturn = R - 1, rturn;
        while (1) {
            bool flag = 1, en = 1;
            for (int i = R; i <= n; ++i) {
                if (sum[i - 1] - sum[lturn] + b_y < a[i].val) {
                    rturn = i;
                    if (b != sum[i - 1] - sum[lturn] + b_y) {
                        flag = 0;
                    } else {
                        en = 0;
                    }
                    b = sum[i - 1] - sum[lturn] + b_y;
                }
            }
        }
    }
}

void solve() {
    mp.clear();
    int q;
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].val;
    }
    for (int i = 1; i <= n; ++i) {
        cin >> a[i].pos;
    }

    sort(a + 1, a + n + 1, cmp);

    for (int i = 1; i <= n; ++i) {
        mp[a[i].pos] = a[i].val;
    }

    // if (id == 1 || id == 2 || id == 4 || id == 5 || id == 6) {
        sol1(q);
    // } else {
        // sol2(q);
    // }
    return;
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin >> id >> T;
    while (T--) {
        solve();
    }
    return 0;
}