#include <bits/stdc++.h>
#define int long long
using namespace std;
#define test cerr << "Ace\n"

inline int rd() {
	int a = 0; char c = getchar(); bool f = 0;
	while (!isdigit(c)) f |= c == '-', c = getchar();
	while (isdigit(c)) a = a * 10 + c - '0', c = getchar();
	return f ? -a : a;
}

const int N = 5e5 + 5;
int n, q, a[N], s[N], x[N];
struct RMQ {
    int f[20][N];
    void init() { 
        for (int j = 1; j <= 19; j++) for (int i = 1; i + (1 << j) - 1 <= n; i++) {
            f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << j - 1)]); 
        }
    } inline int qry(int l, int r) { int k = __lg(r - l + 1); return max(f[k][l], f[k][r - (1 << k) + 1]); }
} A, B;
int calc(int sum, int y, int tt) {
    bool o = 1;
    int p = lower_bound(x + 1, x + n + 1, y) - x;
    int nowl = p - 1, nowr = p, pl = y, pr = y, lstl = p - 1, lstr = p;
    while (true) {
		lstl = nowl, lstr = nowr;
        if (o == 1) {
            int l = nowr, r = n, p = n + 1;
            while (l <= r) {
                int mid = (l + r) >> 1;
                if (A.qry(nowr, mid) > sum - s[nowr - 1]) r = (p = mid) - 1;
                else l = mid + 1;
            } 
            if (tt < x[p - 1] - pl) {
                int q = upper_bound(x + 1, x + n + 1, tt + pl) - x - 1;
                q = min(q, p - 1);
                if (q >= nowr) sum += s[q] - s[nowr - 1];
                return sum;
            }
            sum += s[p - 1] - s[nowr - 1];
            tt -= x[p] - pl;
            if (p == n + 1) return sum;
            nowr = p; pr = x[p];
        } else {
            int l = 1, r = nowl, p = 0;
            while (l <= r) {
                int mid = (l + r) >> 1;
                if (B.qry(mid, nowl) > sum + s[nowl]) l = (p = mid) + 1;
                else r = mid - 1;
            } 
            if (tt < pr - x[p]) {
                int q = lower_bound(x + 1, x + n + 1, pr - tt) - x;
                q = max(q, p + 1);
                if (q <= nowl) sum += s[nowl] - s[q - 1];
                return sum;
            }
            sum += s[nowl] - s[p];
            tt -= pr - x[p];
            if (p == 0) return sum;
            nowl = p; pl = x[p];
        } if (!o && nowl == lstl && nowr == lstr) return sum;
        o ^= 1;
    }
}

signed main() {
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
//	ios::sync_with_stdio(false); cin.tie(nullptr);
    int _ = rd(), T = rd(); for (; T--; ) {
        n = rd(), q = rd();
        for (int i = 1; i <= n; i++) {
            a[i] = rd(), s[i] = s[i - 1] + a[i];
            A.f[0][i] = a[i] - s[i - 1];
            B.f[0][i] = a[i] + s[i];
        } A.init(); B.init();
        for (int i = 1; i <= n; i++) x[i] = rd();
        x[0] = -1e18, x[n + 1] = 1e18;
        for (int b, y, r; q--; ) {
            b = rd(), y = rd(), r = rd(); 
            cout << calc(b, y, r) << ' ';
        } cout << '\n';
    }
	return 0;
}