#include <bits/stdc++.h>
#define int long long
#define Pii pair<int, int>
#define Fr first
#define Sc second

using namespace std;

const int kMaxN = 2e5 + 5, kMaxK = 20;

int n, q, a[kMaxN], x[kMaxN], S[kMaxN]; 
int s1[kMaxN], s2[kMaxN], f1[kMaxN][kMaxK], f2[kMaxN][kMaxK];


    // int SOS = 1;

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    for ( ; q; q--) {
        int b, y, t; cin >> b >> y >> t;
        int s = lower_bound(x + 1, x + n + 1, y) - x;
        int op = 1, cnt = 0, l[2]; l[0] = s - 1, l[1] = s;
        if (s == n + 1) {cout << b << ' '; continue;}
        for (; t; ) {
            int tp = x[l[op]], f = a[l[op]];
            if (abs(tp - y) > t) {t = 0; break;} 
            t -= abs(tp - y); y = tp;
            if (f <= b) {
                b += f; l[op] += (op == 0 ? -1 : 1), cnt = 0;
                if (l[op] == 0 || l[op] == n + 1) break;
            } else {
                op ^= 1, cnt++;
            }
            if (cnt == 2) break;
        }
        cout << b << ' ';
    }
    cout << '\n';
}

int F1(int l, int r) {
    int t = log2(r - l + 1);
    return max(f1[l][t], f1[r - (1 << t) + 1][t]);
}

int F2(int l, int r) {
    int t = log2(r - l + 1);
    return max(f2[l][t], f2[r - (1 << t) + 1][t]);
}

bool C1(int b, int t, int l, int r) { //初始b t 可以从左往右通过[l,r]    
    if (b >= F1(l, r) + S[l - 1] && t >= x[r] - x[l]) return 1;
    return 0;
}

bool C2(int b, int t, int l, int r) { //初始b t 可以从右往左通过[l,r]   
    if (l > r) return 1;
    if (b >= F2(l, r) - S[r] && t >= x[r] - x[l]) return 1;
    return 0;
}

void solve2() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i], S[i] = S[i - 1] + a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    // if (SOS == 97513) {
    //     cout << "fuck " << n << ' ' << q << '\n';
    //     cout << "?? ";
    //     for (int i = 1; i <= n; i++) cout << a[i] << ' ';
    //     cout << '\n';
    //     for (int i = 1; i <= n; i++) cout << x[i] << ' ';
    //     cout << '\n';
    //     cout << "?? ";
    // }

    // SOS++;
    for (int i = 1; i <= n; i++) {
        s1[i] = S[i] - 2 * S[i - 1];
        s2[i] = 2 * S[i] - S[i - 1];
        f1[i][0] = s1[i], f2[i][0] = s2[i];
    }
    for (int j = 1; j < 20; j++) {
        for (int i = 1; i + (1 << j) - 1 <= n; i++) {
            f1[i][j] = max(f1[i][j - 1], f1[i + (1 << j - 1)][j - 1]);
            f2[i][j] = max(f2[i][j - 1], f2[i + (1 << j - 1)][j - 1]);
        }
    }
    for ( ; q; q--) {
        int b, y, t; cin >> b >> y >> t;
        // if (SOS == 97513 + 1) {cout << "??? " << b << ' ' << y << ' ' << t << ' ';
        // cout << '\n'; continue;}
        int s = lower_bound(x + 1, x + n + 1, y) - x;
        int op = 1, cnt = 0, l[2]; l[0] = s - 1, l[1] = s;
        if (s == n + 1 || (x[s] - y > t)) {cout << b << ' '; continue;}
        t -= x[s] - y; y = x[s];
        for (; t >= 0; ) {
            // cout << op << ' ' << l[op] << ' ' << b << ' ' << y << ' ' << t << '\n';
            if (l[op] == 0 || l[op] == n + 1) break;
            int tp = x[l[op]], f = a[l[op]];
            if (abs(tp - y) > t) {t = 0; break;} 
            if (f <= b) {
                cnt = 0;
                if (op == 1) {
                    int L = l[1], R = n;
                    for (int mid; L < R; ) {
                        mid = L + R + 1 >> 1;
                        if (C1(b, t - abs(x[s] - x[l[op]]), l[op], mid)) L = mid;
                        else R = mid - 1;
                    }
                    b += S[L] - S[l[1] - 1], t -= 2 * (x[L + 1] - x[s]), l[1] = L + 1;
                    if (L == n) break;
                } else {
                    int L = 1, R = l[0];
                    for (int mid; L < R; ) {
                        mid = L + R >> 1;
                        if (C2(b, t - abs(x[s] - x[l[op]]), mid, l[op])) R = mid;
                        else L = mid + 1;
                    }
                    b += S[l[0]] - S[L - 1], t -= 2 * (x[s] - x[L - 1]), l[0] = L - 1;
                    if (L == 1) break;
                }
                op ^= 1;
            } else {
                t -= abs(x[s] - x[l[op]]) * 2;
                op ^= 1, cnt++;
            }
            if (cnt == 2) break;
        }
        cout << b << ' ';
    }
    cout << '\n';
}

signed main() { 
    ios:: sync_with_stdio(0), cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T; 
    for (cin >> c >> T; T; T--) {
        if (c <= 9) solve();
        // if (10 <= c && c <= 12) solve2();
        // if (15 <= c && c <= 17) solve3();
        else solve2();
    }
    return 0;
}
/*
cd "/home/noilinux/HN-0053/brave" && ulimit -s 1024000 && g++ brave.cpp -o brave -Wall -O2 && ./brave
*/