#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;
int c, t, n, q;
long long a[N], x[N], sum[N];

void f1() {
    long long k, st = 0, id, t; 
    int d = 1;
    cin >> k >> id >> t;
    int r = lower_bound(x, x + n + 2, id) - x;
    int l = r - 1;
    while (a[l] <= k || a[r] <= k) {
        if (d == -1) {
            if (a[l] > k) {
                if (id - x[l] + st <= t) {
                    st += id - x[l];
                    id = x[l];
                    d = 1;
                }
                else break;
            }
            else if (id - x[l] + st <= t) {
                k += a[l];
                st += id - x[l];
                id = x[l];
                l--;
            }
            else break;
            if (l == 0) break;
        }
        else {
            if (a[r] > k) {
                if (x[r] - id + st <= t) {
                    st += x[r] - id;
                    id = x[r];
                    d = -1;
                    continue;
                }
                else break;
            }
            else if (x[r] - id + st <= t) {
                k += a[r];
                st += x[r] - id;
                id = x[r];
                r++;
            }
            else break;
            if (r == n + 1) break;
        }
    }
    cout << k << ' ';
} 

void solve1() {
    cin >> n >> q;
    x[0] = -1e18, x[n + 1] = 1e18, a[0] = a[n + 1] = 1e18;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        f1();
    }
    cout << '\n';
}

// void f2() {
//     int l = 1, r = n;
// }

// void solve2() {
//     cin >> n >> q;
//     for (int i = 1; i <= n; i++) {
//         cin >> a[i];
//         sum[i] = sum[i - 1] + a[i];
//     }
//     for (int i = 1; i <= n; i++) {
//         cin >> x[i];
//     }
//     x[n + 1] = a[n + 1] = 1e18;
//     sum[n + 1] = sum[n] + 1e18;
//     while (q--) {
//         f2();
//     }
//     cout << '\n';
// }

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve1();
    return 0;
}