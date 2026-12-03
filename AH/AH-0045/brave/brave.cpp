#include <bits/stdc++.h>
#define upw(i, a, b) for(int i = (a); i <= (b); ++i)
#define dnw(i, a, b) for(int i = (a); i >= (b); --i)
using namespace std;

template<class T> void read(T &x) {
    x = 0;
    char c = getchar();
    int f = 1;
    while(!isdigit(c)) c == '-' && (f = -1), c = getchar();
    while(isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48), c = getchar();
    if(f == -1) x = -x;
}

#define pii pair<int, int>
#define inf 0x3f3f3f3f
#define Linf 0x3f3f3f3f3f3f3f3f
#define all(v) v.begin(), v.end()
template<class T> bool vmax(T &a, T b) {
    return b > a ? (a = b, 1) : 0;
}
template<class T> bool vmin(T &a, T b) {
    return b < a ? (a = b, 1) : 0;
}
template<class T> void Cl(T &a) {
    T().swap(a);
}

signed Case;
const int N = 5e5 + 5;

#define int long long

int n, a[N], x[N], q, sum[N];

int st[20][N], lg[N];
int qmax(int l, int r) {
    int k = lg[r - l + 1];
    return max(st[k][l], st[k][r - (1 << k) + 1]);
}

void WaterM() {
    read(n), read(q);
    upw(i, 1, n) read(a[i]);
    upw(i, 1, n) read(x[i]);
    x[0] = -1e16, x[n + 1] = 1e16;
    a[0] = 1e16, a[n + 1] = 1e16;
    upw(i, 1, n) sum[i] = sum[i - 1] + a[i];
    upw(i, 2, n + 2) lg[i] = lg[i >> 1] + 1;
    upw(i, 0, n + 1) st[0][i] = a[i];
    upw(k, 1, 19) upw(i, 0, n + 1 - (1 << k) + 1) st[k][i] = max(st[k - 1][i], st[k - 1][i + (1 << (k - 1))]);

    upw(round, 1, q) {
        int val, now, rem; read(val), read(now), read(rem);
        int l = lower_bound(x, x + n + 2, now) - x - 1, r = l + 1;
        int d = 1;
        // cerr << "meow " << round << '\n';
        // cerr << "dudu " << l << ' ' << r << '\n';
        while(true) {
            if(rem == 0) {
                if(now == x[l] && val >= a[l]) val += a[l];
                else if(now == x[r] && val >= a[r]) val += a[r];
            }
            if(rem <= 0 || (a[l] > val && a[r] > val)) break;
            // cerr << now << ' ' << val << ' ' << l << ' ' << r << ' ' << rem << ' ' << d << '\n';
            if(d == 1) {
                int p = -1;
                {
                    int L = r, R = n + 1;
                    while(L < R) {
                        int mid = L + R >> 1;
                        if(qmax(r, mid) > val) R = mid;
                        else L = mid + 1;
                    }
                    p = L;
                }
                int q = upper_bound(x, x + n + 2, now + rem) - x;
                // cerr << "?? " << p << ' ' << q << '\n';
                int tar = min(p, q);
                if(tar < r) break;
                int y = min(x[tar], now + rem);
                rem -= (y - now);
                now = y;
                val += sum[tar - 1] - sum[r - 1];
                r = tar;
                if(a[r] > val) d ^= 1;
            }
            else { 
                int p = -1;
                {
                    int L = 0, R = l;
                    while(L < R) {
                        int mid = L + R + 1 >> 1;
                        if(qmax(mid, l) > val) L = mid;
                        else R = mid - 1;
                    }
                    p = L;
                }
                int q = lower_bound(x, x + n + 2, now - rem) - x - 1;
                // cerr << "??? " << p << ' ' << q << "     " << qmax(p, l) << ' ' << l << ' ' << val << '\n';
                int tar = max(p, q);
                if(tar > l) break;
                int y = max(x[tar], now - rem);
                rem -= (now - y);
                now = y;
                val += sum[l] - sum[tar];
                // cerr << "du " << val << ' ' << y << ' ' << rem << '\n';
                l = tar;
                if(a[l] > val) d ^= 1;
            }
            // cerr << '\n';
        }
        // cerr << '\n';
        printf("%lld ", val);
        // cerr << "\n\n";
    }
    puts("");
}

signed main() {
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    // double st = clock();
    signed _ = 1;
    read(Case), read(_);
    upw(round, 1, _) WaterM();
    // double ed = clock();
    // cerr << "TIME: " << (ed - st) * 1.0 / CLOCKS_PER_SEC << '\n';
    return 0;
}