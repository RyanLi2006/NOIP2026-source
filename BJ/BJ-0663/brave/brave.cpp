#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
ll a[N], x[N], s[N], s1[N];
bool flag = 0;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t; cin >> c >> t;
    if (c <= 9 || c == 13 || c == 14) {
        int n, q, L, R;
        ll b, y, r;
        bool f = 0;
        while (t--) {
            cin >> n >> q;
            for (int i = 1; i <= n; i++) cin >> a[i];
            for (int i = 1; i <= n; i++) cin >> x[i];
            while (q--) {
                cin >> b >> y >> r;
                auto w = lower_bound(x + 1, x + n + 1, y) - x;
                L = w - 1, R = w;
                if (R > n || (R <= n && r < x[R] - y)) {
                    cout << b << ' ';
                    continue;
                }
                if (a[R] <= b && r >= x[R] - y) {
                    r -= x[R] - y;
                    b += a[R];
                    R++;
                    f = 1;
                } else {
                    r -= x[R] - y;
                    f = 0;
                }
                while (r) {
                    if (b < a[R] && b < a[L]) break;
                    if (f) {
                        if (R > n) break;
                        r -= x[R] - x[R - 1];
                        if (r < 0) break;
                        if (b >= a[R]) {
                            b += a[R];
                            R++;
                        } else {
                            f = 0;
                            r -= x[R] - x[L + 1];
                        }
                    } else {
                        if (L < 1) break;
                        r -= x[L + 1] - x[L];
                        if (r < 0) break;
                        if (b >= a[L]) {
                            b += a[L];
                            L--;
                        } else {
                            f = 1;
                            r -= x[R - 1] - x[L];
                        }
                    }
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
    } else if (c >= 10 && c <= 12) {
        int n, q, L, R, l1, r1, mid;
        ll b, y, r;
        bool f = 0;
        while (t--) {
            cin >> n >> q;
            for (int i = 1; i <= n; i++) {
                cin >> a[i];
            }
            for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
            for (int i = 1; i <= n; i++) cin >> x[i];
            while (q--) {
                cin >> b >> y >> r;
                auto w = lower_bound(x + 1, x + n + 1, y) - x;
                L = w - 1, R = w;
                if (R > n || (R <= n && r < x[R] - y)) {
                    cout << b << ' ';
                    continue;
                }
                if (a[R] <= b && r >= x[R] - y) {
                    r -= x[R] - y;
                    b += a[R];
                    R++;
                    f = 1;
                } else {
                    r -= x[R] - y;
                    f = 0;
                }
                while (r) {
                    if (b < a[R] && b < a[L]) break;
                    if (f) {
                        if (R > n) break;
                        r -= x[R] - x[R - 1];
                        if (r < 0) break;
                        if (b >= 30) {
                            l1 = R, r1 = n;
                            while (l1 < r1) {
                                mid = (l1 + r1 + 1) / 2;
                                if (x[mid] - x[R] <= r) l1 = mid;
                                else r1 = mid - 1;
                            }
                            b = b + s[l1] - s[R - 1];
                            break;
                        }
                        if (b >= a[R]) {
                            b += a[R];
                            R++;
                        } else {
                            f = 0;
                            r -= x[R] - x[L + 1];
                        }
                    } else {
                        if (L < 1) break;
                        r -= x[L + 1] - x[L];
                        if (r < 0) break;
                        if (b >= 30) {
                            l1 = 1, r1 = L;
                            while (l1 < r1) {
                                mid = (l1 + r1 + 1) / 2;
                                if (x[L] - x[mid] <= r) {
                                    if (r1 == mid) {
                                        if (x[L] - x[mid - 1] <= r) l1 = r1 = mid - 1;
                                        else l1 = mid;
                                    } else r1 = mid;
                                }
                                else l1 = mid + 1;
                            }
                            b = b + s[L] - s[r1 - 1];
                            break;
                        }
                        if (b >= a[L]) {
                            b += a[L];
                            L--;
                        } else {
                            f = 1;
                            r -= x[R - 1] - x[L];
                        }
                    }
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
    } else if (c >= 15 && c <= 17) {
        int n, q, L, R, mid;
        ll b, y, r;
        while (t--) {
            cin >> n >> q;
            for (int i = 1; i <= n; i++) cin >> a[i];
            for (int i = 1; i <= n; i++) cin >> x[i];
            for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
            for (int i = 1; i <= n; i++) s1[i] = max(s1[i - 1], a[i] - s[i - 1]);
            while (q--) {
                cin >> b >> y >> r;
                L = 0, R = n;
                while (L < R) {
                    mid = (L + R + 1) / 2;
                    if (x[mid] - y <= r) L = mid;
                    else R = mid - 1;
                }
                R = L;
                L = 0;
                while (L < R) {
                    mid = (L + R + 1) / 2;
                    if (s1[mid] <= b) L = mid;
                    else R = mid - 1;
                }
                cout << b + s[L] << ' ';
            }
            cout << '\n';
        }
    } else {
        
    }
    return 0;
}
