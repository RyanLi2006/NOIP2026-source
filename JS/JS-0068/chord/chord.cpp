#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAX_SIZE = 1024;

bool Mbeg;

void work(int cid, int tid) {
    int a, b;
    cin >> a >> b;
    if (a < b) swap(a, b);
    if (a == b) {
        cout << a << '\n';
        return;
    }
    int c = a - b;
    int ans = 1e18;
    for (int i = 1; i * i <= c; i++) {
        if (c % i == 0) {
            int k = i;
            int x = (k - b % k) % k;
            ans = min(ans, (a + x) * (b + x) / k);
            // cerr << k << ' ' << x << '\n';
            k = c / i;
            x = (k - b % k) % k;
            ans = min(ans, (a + x) * (b + x) / k);
            // cerr << k << ' ' << x << '\n';
        }
    }
    cout << ans << '\n';
}

bool Med;

signed main() {
    int mem_sz = abs(&Mbeg-&Med);
    cerr << mem_sz*1.0/1024/1024 << " MB\n";
    if (mem_sz > (MAX_SIZE - 5) * 1024 * 1024) {
        cerr << "MLE\n";
    }
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    clock_t st = clock();
    int c, T = 1;
    cin >> c >> T;
    for (int i = 1; i <= T; i++) work(c, i);
    clock_t ed = clock();
    cerr << (ed-st)*1.0/CLOCKS_PER_SEC << " ms\n";
    return 0;
}