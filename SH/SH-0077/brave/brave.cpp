#include <bits/stdc++.h>
using namespace std;

const int N = 5E5 + 5;
typedef long long ll;

#define int ll
int arr[N], x[N], tmp[N];

void solve() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> arr[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    x[n + 1] = arr[n + 1] = 2e9;
    // cout << "====NEWTC!\n";
    while (q--) {
        ll init, y, r;
        cin >> init >> y >> r;
        // cout << init << ' ' << y << ' ' << r << '\n';
        for (int i = 1; i <= n; i++) tmp[i] = arr[i];
        bool direc = 1;
        ll ipos = lower_bound(x + 1, x + n + 2, y) - x;
        // cout << "\n\n\n\n" << tmp[ipos] << ' ' << tmp[ipos - 1] << ' ' << init << "\n\n\n";
        
        if (tmp[ipos] > init && tmp[ipos - 1] > init) {
            // cout << "OUTPUT PLS!\n";
            cout << init << ' ';
            continue;
        }
        if (r - (x[ipos] - y) >= 0) {
            if (init >= tmp[ipos]) {
                init += tmp[ipos] ; tmp[ipos] = 0;
            } else direc = 0;
        }
        r -= (x[ipos] - y);
        int cntnotgot = 0;
        // cout << init << ' ' << y << ' ' <<r << ' ' << ipos << ' ' << direc << '\n';
        while (r > 0) {
            // cerr << ipos << '\n';
            // cout << '\n';
            bool flg = 0;
            for (int i = 1; i <= n; i++) {
                if (tmp[i] && tmp[i] > init) flg = 1;
            }
            // if (!flg) break;
            bool got = 0;
            if (direc) {
                int j;
                for (j = ipos + 1; j <= n; j++) {
                    ipos = j;
                    // cout << j << ' ' << init << '\n';
                    // travel to j
                    ll pat = x[j] - x[j - 1];
                    r -= pat;
                    if (r < 0) break;
                    if (init >= tmp[j] && tmp[j]) {
                        init += tmp[j];
                        got = 1;
                        tmp[j] = 0;
                    } else if (tmp[j]) {
                        direc = 0;
                        break;
                    }
                }
                if (j >= n && direc) break;
            } else {
                int j;
                for (j = ipos - 1; j >= 1; j--) {
                    ipos = j;
                    ll pat = x[j + 1] - x[j];
                    r -= pat;
                    if (r < 0) break;
                    if (init >= tmp[j] && tmp[j]) {
                        init += tmp[j];
                        tmp[j] = 0;
                        got = 1;
                    } else if (tmp[j]) {
                        direc = 1;
                        break;
                    }
                    // cout << j << ' ' << init << ' ' << direc << '\n';
                }
                    // cout << j << ' ' << direc << '\n';
                if (j <= 1 && (!direc)) {
                    // cout << "STOPPED!(\n";
                    break;
                }
            }
            cntnotgot += (!got);
            // if (cntnotgot > 3 && got) cerr << "CENA!\n";
            if (cntnotgot > 3) {
                break;
            } 
        }
        cout << init << ' ';
    }
    cout << '\n';
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    cerr << ((double)clock() / CLOCKS_PER_SEC) << '\n';
}