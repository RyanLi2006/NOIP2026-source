#include <bits/stdc++.h>
using namespace std;
#define int long long
#define PII pair<int, int>
#define fi first
#define se second
int read() {
    int x = 0, f = 1;
    char c = getchar();
    while(!isdigit(c)) f = (c == '-' ? -1 : f), c = getchar();
    while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
    return x * f;
}
const int N = 5e5 + 5;
int n, q, a[N], x[N], sm[N], mxx, st1[20][N], st2[20][N], lg[N];
int gt1(int l, int r) {
    int k = lg[r - l + 1];
    return max(st1[k][l], st1[k][r - (1 << k) + 1]);
}
int gt2(int l, int r) {
    int k = lg[r - l + 1];
    return max(st2[k][l], st2[k][r - (1 << k) + 1]);
}
void init() {
    lg[0] = -1;
    for(int i = 1; i <= n; i++) lg[i] = lg[i / 2] + 1;
    for(int i = 1; i <= n; i++) st1[0][i] = a[i] - sm[i - 1], st2[0][i] = a[i] + sm[i];
    for(int j = 1; j <= 19; j++) for(int i = 1; i + (1 << j) - 1 <= n; i++) st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << j - 1)]), st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
}
void solve() {
    n = read(), q = read(), mxx = 0;
    for(int i = 1; i <= n; i++) a[i] = read(), sm[i] = sm[i - 1] + a[i], mxx = max(mxx, a[i]);
    for(int i = 1; i <= n; i++) x[i] = read();
    x[0] = -1e9 - 1, x[n + 1] = 1e9 + 1;
    init();
    while(q--) {
        int b = read(), y = read(), len = read();
        int nr = upper_bound(x, x + n + 2, y) - x, nl = nr - 1, dir = 0;
        while(1) {
            if(dir == 0) {
                if(nr == n + 1 || x[nr] - y > len) break;
                //cout <<"111\n";
                int ll = nr, rr = n, as = n + 1;
                while(ll <= rr) {
                    int mid = ll + rr >> 1;
                    //cout << mid << " " << gt1(nr, mid) << " " << x[mid] - y << "\n";
                    if(gt1(nr, mid) > b - sm[nl] || x[mid] - y > len) as = mid, rr = mid - 1;
                    else ll = mid + 1;
                }
                nr = as;
                if(x[as] - y <= len && as != n + 1) len -= x[as] - y, y = x[as], dir ^= 1;
                else break;
            } else {
                if(nl == 0 || y - x[nl] > len) break;
                //cout << nl << " " << nr << "\n";
                int ll = 1, rr = nl, as = 0;
                while(ll <= rr) {
                    int mid = ll + rr >> 1;
                    //cout << mid << " " << gt2(mid, nl) << " " << b + sm[nr - 1] << "\n";
                    if(gt2(mid, nl) > b + sm[nr - 1] || y - x[mid] > len) as = mid, ll = mid + 1;
                    else rr = mid - 1;
                }
                nl = as;
                //cout << nl << " " << nr << "\n";
                if(y - x[as] <= len && as != 0) len -= y - x[as], y = x[as], dir ^= 1;
                else break;
            }
            if(b + sm[nr - 1] - sm[nl] < min(a[nl], a[nr])) break;
            //if(b + sm[nr - 1] - sm[nl] > mxx) {
           //     if(dis == 0) nr = n + 1;
          //      else nl = 0;
           //     break;
          //  }
        }
        printf("%lld", b + sm[nr - 1] - sm[nl]);
        if(q != 0) putchar(' ');
        //cout << "\n" << nl << " " << nr << "\n";
    }
    putchar('\n');
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int ttt = read(), T = read();
    while(T--) solve();
    return 0;
}
