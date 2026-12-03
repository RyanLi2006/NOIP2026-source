#include <bits/stdc++.h>

using namespace std;

#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int cid, tt; cin >> cid >> tt;
    while (tt--) {
        int n, q; cin >> n >> q;
        vector<int> a(n), x(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> x[i];

        if (cid <= 9) {
            debug("brute force\n");
            while (q--) {
                long long b, r; int y;
                cin >> b >> y >> r;

                int dir = 1;
                int p = lower_bound(x.begin(), x.end(), y) - x.begin();
                if (p == n) {cout << b << " "; continue;}
                r -= x[p] - y;
                if (r < 0) {cout << b << " "; continue;}

                vector<int> L(n), R(n);
                for (int i = 0; i < n; i++) L[i] = i - 1, R[i] = i + 1;
                auto del = [&](int i) {
                    if (L[i] >= 0) R[L[i]] = R[i];
                    if (R[i] < n) L[R[i]] = L[i];
                };

                vector<bool> vis(n);
                auto take = [&](int i) {
                    if (b >= a[i]) {
                        b += a[i];
                        del(i);
                        return 0;
                    } else {
                        dir ^= 1;
                        if (vis[i]) return 1;
                        vis[i] = 1;
                        return 0;
                    }
                };

                take(p);
                // debug("starting at %d\n", p);

                // for (int i = 0; i < n; i++)
                //     debug("L[%d] = %d, R[%d] = %d\n", i, L[i], i, R[i]);

                while (r) {
                    int ne = dir ? R[p] : L[p];
                    if (ne < 0 || ne >= n) break;;
                    int dist = abs(x[p] - x[ne]);
                    // debug("p = %d, ne: %d, b = %lld, dist = %d, r = %d\n", p, ne, b, dist, r);
                    r -= dist;
                    if (r < 0) break;
                    if (take(ne)) break;
                    p = ne;
                }
                // debug("b = %d\n", b);

                cout << b << " ";
            }
        }
        else if (15 <= cid && cid <= 17) {
            while (q--) {
                long long b, r; int y;
                cin >> b >> y >> r;

                r -= x[0] - y;
                if (r < 0) {cout << b << " "; continue;}

                stack<int> stk;
                vector<int> R(n);
                for (int i = n - 1; i >= 0; i--) {
                    while (!stk.empty() && a[stk.top()] <= a[i]) stk.pop();
                    R[i] = stk.empty() ? n : stk.top();
                    stk.emplace(i);
                }

                vector<long long> s(n);
                s[0] = a[0];
                for (int i = 1; i < n; i++) s[i] = s[i - 1] + a[i];

                int p = 0;
                while (r >= 0) {
                    if (b < a[p]) break;
                    int ne = R[p];
                    
                    int lef = p, rig = n - 1, res = -1;
                    while (lef <= rig) {
                        int mid = lef + rig >> 1;
                        if (x[mid] - x[p] <= r) res = mid, lef = mid + 1;
                        else rig = mid - 1;
                    }

                    if (rig < ne) {
                        b += s[rig] - (!p ? 0 : s[p - 1]);
                        break;
                    } else {
                        b += s[ne - 1] - (!p ? 0 : s[p - 1]);
                        r -= x[ne] - x[p];
                        p = ne;
                    }
                }

                cout << b << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}