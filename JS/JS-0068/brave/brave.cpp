#include <bits/stdc++.h>
#define int long long
#define fs first
#define sc second
using namespace std;

const int MAX_SIZE = 1024;
typedef pair<int, int> pii;

bool Mbeg;

const int N = 5e5 + 5;
int n, q, a[N], qzh[N], x[N];
int nx[N][35], tpn[N], pr[N][35], tpp[N];
int stk[35], tp, tmp[35], ttp;
//nx[i]: [i+1,nx[i])

void work(int cid, int tid) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    x[n + 1] = 1e18, x[0] = -1e18;
    for (int i = 1; i <= n; i++) qzh[i] = qzh[i - 1] + a[i];
    //next
    stk[0] = n + 1;
    tp = 0;
    memcpy(nx[n + 1], stk, sizeof nx[n + 1]);
    for (int i = n; i >= 1; i--) {
        int ss = a[i], cur = i;
        ttp = 0;
        for (int j = tp; j >= 1; j--) {
            if (a[stk[j]] > ss) tmp[++ttp] = cur, cur = stk[j];
            ss += qzh[stk[j - 1] - 1] - qzh[stk[j] - 1];
        }
        tmp[++ttp] = cur;
        tp = ttp;
        for (int j = 1; j <= tp; j++) stk[tp - j + 1] = tmp[j];
        memcpy(nx[i], stk, sizeof nx[i]);
        tpn[i] = tp;
    }
    memset(stk, 0, sizeof stk);
    tp = 0;
    memcpy(pr[0], stk, sizeof pr[0]);
    for (int i = 1; i <= n; i++) {
        int ss = a[i], cur = i;
        ttp = 0;
        for (int j = tp; j >= 1; j--) {
            if (a[stk[j]] > ss) tmp[++ttp] = cur, cur = stk[j];
            ss += qzh[stk[j]] - qzh[stk[j - 1]];
        }
        tmp[++ttp] = cur;
        tp = ttp;
        for (int j = 1; j <= tp; j++) stk[tp - j + 1] = tmp[j];
        // int ss = a[i];
        // while (tp && a[stk[tp]] <= ss) {
        //     ss += qzh[stk[tp]] - qzh[stk[tp - 1]];
        //     tp--;
        // }
        // stk[++tp] = i;
        memcpy(pr[i], stk, sizeof pr[i]);
        tpp[i] = tp;
    }
    // if (tid == 99965) {
    //     cerr << n << ' ' << q << '\n';
    //     for (int i = 1; i <= n; i++) cerr << a[i] << ' '; cerr << '\n';
    //     for (int i = 1; i <= n; i++) cerr << x[i] - 367210200 << ' '; cerr << '\n';
    //     cerr << "NX\n";
    //     for (int i = n; i >= 1; i--) {
    //         cerr << tpn[i] << ' ';
    //         for (int j = 0; j <= tpn[i]; j++) cerr << nx[i][j] << ' ';
    //         cerr << '\n';
    //     }
    //     cerr << "PR\n";
    //     for (int i = 1; i <= n; i++) {
    //         cerr << tpp[i] << ' ';
    //         for (int j = 0; j <= tpp[i]; j++) cerr << pr[i][j] << ' ';
    //         cerr << '\n';
    //     }
    // }
    while (q--) {
        int b, pl, t;
        cin >> b >> pl >> t;
        // if (tid == 99965) cerr << b << ' ' << pl - 367210200 << ' ' << t << '\n';
        int p = lower_bound(x, x + n + 1, pl) - x;
        int l = p, r = p - 1;
        // cerr << l << ' ' << r << ' ' << t << ' ' << pl << '\n';
        bool fx = 1;
        int ff = 0;
        while (t) {
            if (fx && r == n || !fx && l == 1) break;
            int ss = b + qzh[r] - qzh[l - 1], nl = l, nr = r;
            if (fx) {
                int mxp = upper_bound(x + 1, x + n + 1, pl + t) - x - 1;
                int TP = tpn[r + 1];
                // cerr << TP << ' ' << mxp << "#\n";
                while (TP && a[nx[r + 1][TP]] <= ss) {
                    ss += qzh[nx[r + 1][TP - 1] - 1] - qzh[nx[r + 1][TP] - 1];
                    nr = nx[r + 1][TP - 1] - 1;
                    TP--;
                }
                // cerr << nr << "!\n";
                nr = max(r, min(nr, mxp));
                int np = min(pl + t, x[nr + 1]);
                t -= np - pl, pl = np, fx ^= 1;
            } else {
                int mip = lower_bound(x + 1, x + n + 1, pl - t) - x;
                int TP = tpp[l - 1];
                // cerr << TP << ' ' << mip << "?\n";
                while (TP && a[pr[l - 1][TP]] <= ss) {
                    ss += qzh[pr[l - 1][TP]] - qzh[pr[l - 1][TP - 1]];
                    nl = pr[l - 1][TP - 1] + 1;
                    TP--;
                }
                nl = min(l, max(nl, mip));
                int np = max(pl - t, x[nl - 1]);
                t -= pl - np, pl = np, fx ^= 1;
            }
            // cerr << "###" << nl << ' ' << nr << ' ' << t << ' ' << pl << ' ' << fx << '\n';
            if (nl == l && nr == r) {
                if (ff) break;
                ff = 1;
            } else ff = 0;
            l = nl, r = nr;
        }
        cout << b + qzh[r] - qzh[l - 1];
        if (q) cout << ' ';
    }
    cout << '\n';
}

bool Med;

signed main() {
    int mem_sz = abs(&Mbeg-&Med);
    cerr << mem_sz*1.0/1024/1024 << " MB\n";
    if (mem_sz > (MAX_SIZE - 5) * 1024 * 1024) {
        cerr << "MLE\n";
    }
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    clock_t st = clock();
    int c, T = 1;
    cin >> c >> T;
    for (int i = 1; i <= T; i++) work(c, i);
    clock_t ed = clock();
    cerr << (ed-st)*1.0/CLOCKS_PER_SEC << " ms\n";
    return 0;
}
/*
0 1
6 6
24 8 7 3 28 16 
-6 12 31 51 61 78 
18 34 127
6 91 726
9 73 264
20 0 800
9 58 70
9 62 739
*/