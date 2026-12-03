#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5;
int a[N + 5], p[N + 5];
void solve() {
    memset(a, 0, sizeof a);
    memset(p, 0, sizeof p);
    int n, T;
    cin >> n >> T;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    for (int i = 1; i <= n; i ++)
        cin >> p[i];
    while (T --) {
        int sc, ptr, t;
        cin >> sc >> ptr >> t;
        int idx = upper_bound(p + 1, p + n + 1, ptr) - p;
        t -= p[idx] - ptr;
        ptr = idx;
        if (t < 0) {
            cout << sc << " ";
            continue;
        }
        int dx = 1;
        if (sc > a[ptr]) 
            sc += a[ptr];
        else dx = -1;
        while (t > 0) {
            int npt = ptr + dx;
            t -= abs(p[npt] - p[ptr]);
            if (t < 0) break;
            ptr = npt;
            if (sc > a[npt]) 
                sc += a[npt];
            else dx = -1;
        }
        cout << sc << " ";
    }
    cout << endl;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int cs, T;
    cin >> cs >> T;
    while (T --)
        solve();
    return 0;
}