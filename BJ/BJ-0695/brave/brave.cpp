#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5 + 10;
int c, t, n, q, a[maxn], x[maxn], sa[maxn], f[maxn], ans;
int pos(int c) {
    int l = 1, r = n;
    while(l <= r) {
        int mid = (l+r) >> 1;
        if(x[mid] > c) r = mid-1;
        else l = mid+1;
    }
    return r;
}
int check(int b) {
    int l = 1, r = n;
    while(l <= r) {
        int mid = (l+r) >> 1;
        if(f[mid] > b) r = mid-1;
        else l = mid+1;
    }
    return r;
}
void solve(int b, int y, int r, int L, int R, int dir, int cnt) {
    if(cnt == 2) {
        ans = b;
        return;
    }
    if(dir == 1 && R == n+1) {
        ans = b;
        return;
    }
    if(dir == -1 && L == 0) {
        ans = b;
        return;
    }
    if(dir == 1) {
        int dis = x[R]-y;
        if(dis > r) {
            ans = b;
            return;
        }
        r -= dis;
        if(b >= a[R]) {
            b += a[R];
            y = x[R];
            solve(b, y, r, L, R+1, 1, 0);
        } else {
            y = x[R];
            solve(b, y, r, L, R, -1, cnt+1);
        }
    } else {
        int dis = y-x[L];
        if(dis > r) {
            ans = b;
            return;
        }
        r -= dis;
        if(b >= a[L]) {
            b += a[L];
            y = x[L];
            solve(b, y, r, L-1, R, -1, 0);
        } else {
            y = x[L];
            solve(b, y, r, L, R, 1, cnt+1);
        }
    }
}
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--) {
        memset(a, 0, sizeof(a));
        memset(x, 0, sizeof(x));
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) cin >> x[i];
        if(c == 1 || (4 <= c && c <= 9)) {
            while(q--) {
                int b, y, r;
                cin >> b >> y >> r;
                ans = 0;
                solve(b, y, r, pos(y), pos(y)+1, 1, 0);
                cout << ans << " ";
            }
        } else if(15 <= c && c <= 17) {
            for(int i = 1; i <= n; i++) sa[i] = sa[i-1] + a[i];
            int now = 1;
            for(int i = 1; i <= n; i++) {
                now = max(now, a[i]-sa[i-1]);
                f[i] = now;
            }
            while(q--) {
                int b, y, r;
                cin >> b >> y >> r;
                int P = y+r;
                int fp = pos(P);
                int mxi = check(b);
                cout << b+sa[min(mxi, fp)] << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}