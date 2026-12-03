#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 5e5 + 10;
constexpr ll INF = 0x3f3f3f3f3f3f3f3f, NEG = 0xc0c0c0c0c0c0c0c0;

ll a[N];
ll x[N];
int n;

template <typename T>
inline void Read(T& x) {
    x = 0;
    int f = 1;
    int c = getchar_unlocked();
    while (c < '0' || c > '9') {
        if (c == '-') f = -f;
        c = getchar_unlocked();
    }
    while (c >= '0' && c <= '9') {
        x = x * 10 + c - '0';
        c = getchar_unlocked();
    }
    x *= f;
}

template <typename T>
void Write(T x) {
    if (x < 0) putchar_unlocked('-'), x = -x;
    if (x < 10) putchar_unlocked(x + '0');
    else Write(x / 10), putchar_unlocked(x % 10 + '0');
}

ll Solve(ll b, ll y, ll t) {
    int l = upper_bound(x + 1, x + n + 1, y) - x - 1;
    int r = upper_bound(x + 1, x + n + 1, y) - x;
    t -= x[r] - y;
    if (t < 0) return b;
    // cout << l << ' ' << r << ' ' << t << '\n';
    while (t >= 0) {
        bool flag1 = false, flag2 = false;
        while (t >= 0 && r <= n && b >= a[r]) {
            flag1 = true;
            b += a[r];
            if (r == n) return b;
            else {
                t -= x[r + 1] - x[r];
                ++r;
            }
        }
        if (r == n + 1) return b;
        t -= x[r] - x[l];
        while (t >= 0 && l >= 1 && b >= a[l]) {
            flag2 = true;
            b += a[l];
            if (l == 1) return b;
            else {
                t -= x[l] - x[l - 1];
                --l;
            }
        }
        if (l == 0) return b;
        t -= x[r] - x[l];

        // cout << l << ' ' << r << ' ' << t << '\n';
        if (!flag1 && !flag2) return b;
    }
    return b;
}

// int far[N];
// ll s[N];
// int stk[N];

// void SolveC(int t) {
//     while (t--) {
//         int q;
//         cin >> n >> q;
//         for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
//         for (int i = 1; i <= n; ++i) cin >> x[i];

//         int tp = 0;
//         for (int i = n; i >= 1; --i) {
//             while (tp && a[stk[tp]] < a[i]) --tp;
//             int j = stk[tp] - 1;
//             if (j == -1) j = n + 1;
//             while (j && j <= n) {
//                 ll sum = s[j] - s[i - 1];
//                 if (sum >= a[j]) j = ++j;
//             }
//             far[i] = j == 0 ? i : j;
//             stk[++tp] = i;
//         }
//         for (int i = 1; i <= n; ++i) cout << far[i] << ' ';
//         cout << '\n';

//         while (q--) {
//             ll b, y, t;
//             cin >> b >> y >> t;
//             t -= x[1] - y;
//             int j = 1;
//             // while (j <= n) {
//             //     ll sum = s[j] - s[i] + b;
//             //     if (sum >= a[j]) j = far[j];
//             // }
//         }
//     }
// }

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    Read(c), Read(t);

    while (t--) {
        int q;
        Read(n), Read(q);
        for (int i = 1; i <= n; ++i) Read(a[i]);
        for (int i = 1; i <= n; ++i) Read(x[i]);
        x[n + 1] = INF;
        x[0] = NEG;
        while (q--) {
            ll b, y, t;
            Read(b), Read(y), Read(t);
            Write(Solve(b, y, t));
            putchar_unlocked(' ');
            // cout << Solve(b, y, t) << '\n';
        }
        putchar_unlocked('\n');
    }
}

/*
0.001 s
AC on #1
0.056 s
AC on #2
0.043 s
AC on #3
0.001 s
AC on #4
0.005 s
AC on #5
0.664 s
AC on #6
13.012 s
AC on #7
16.762 s
AC on #8
14.213 s
AC on #9

No, No, No, wo wuyi shi juewang de

shenji dai wo fei
*/
