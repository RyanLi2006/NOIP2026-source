#include<bits/stdc++.h>
#define FILE "brave"
using namespace std;
using i64 = long long;
using pii = pair<i64, i64>;

namespace FakeWilson {
const int N = 5e5 + 5;
const int M = 21;
i64 pos[N], a[N], sL[N], sR[N];
i64 miL[N][M], miR[N][M];
int n, cnt;

i64 getR(int l, int r) {
    int d = __lg(r - l + 1);
    return max(miR[l][d], miR[r - (1 << d) + 1][d]);
}

i64 getL(int l, int r) {
    int d = __lg(r - l + 1);
    return max(miL[l][d], miL[r - (1 << d) + 1][d]);
}

int binR(int st, int ed, i64 v) {
    int l = st, r = ed, ans = ed + 1;
    while(l <= r) {
        int mid = (l + r) >> 1;
        if(getR(st, mid) > v) ans = mid, r = mid - 1;
        else l = mid + 1;
    }
    return ans;
}

int binL(int st, int ed, i64 v) {
    int l = st, r = ed, ans = st - 1;
    while(l <= r) {
        int mid = (l + r) >> 1;
        if(getL(mid, ed) > v) ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}

int binposL(int st, int ed, i64 p) {
    int l = st, r = ed, ans = st - 1;
    while(l <= r) {
        int mid = (l + r) >> 1;
        if(pos[mid] < p) ans = mid, l = mid + 1;
        else r = mid - 1;
    }
    return ans;
}

void goR(int mx, int& curR, i64& r, i64& b, i64& x) {
    if(r <= 0) return;
    if(pos[mx] - x <= r) {
        r -= pos[mx] - x;
        b += max(0LL, sL[mx - 1] - sL[curR]);
        // cout << "!@#!@#" << sL[mx - 1] << " " << b << " " << curR << " " << sL[curR] << endl;
        x = pos[mx], curR = mx - 1;
    } else {
        int p = upper_bound(pos + 1, pos + 1 + n, x + r) - pos - 1;
        x += r, b += max(0LL, sL[p] - sL[curR]);
        r = 0;
    }
}

void goL(int mn, int& curL, i64& r, i64& b, i64& x) {
    if(r <= 0) return;
    if(x - pos[mn] <= r) {
        r -= x - pos[mn];
        b += max(0LL, sR[mn + 1] - sR[curL]);
        // cout << " " << sR[mn + 1] << " " << sR[curL] << endl;
        x = pos[mn], curL = mn + 1;
    } else {
        int p = binposL(1, n, x - r) + 1;
        x -= r, b += max(0LL, sR[p] - sR[curL]);
        r = 0;
    }
}

void solve() {
    int q; cnt++;
    scanf("%d%d", &n, &q);
    for(int i = 1; i <= n; i++) scanf("%lld", a + i);
    for(int i = 1; i <= n; i++) scanf("%lld", pos + i);
    sL[0] = sR[n + 1] = 0;
    for(int i = 1; i <= n; i++) sL[i] = sL[i - 1] + a[i];
    for(int i = n; i >= 1; i--) sR[i] = sR[i + 1] + a[i];
    for(int i = 1; i <= n; i++) {
        miR[i][0] = a[i] - sL[i - 1];
        miL[i][0] = a[i] - sR[i + 1];
    }
    for(int i = 1; i <= 19; i++) {
        for(int j = 1; j + (1 << i) - 1 <= n; j++) {
            miR[j][i] = max(miR[j][i - 1], miR[j + (1 << (i - 1))][i - 1]);
            miL[j][i] = max(miL[j][i - 1], miL[j + (1 << (i - 1))][i - 1]);
        }
    }
    pos[0] = -1e18 - 1;
    pos[n + 1] = 1e18 + 1;
    while(q--) {
        i64 x, b, r;
        scanf("%lld%lld%lld", &b, &x, &r);
        int p = lower_bound(pos + 1, pos + 1 + n, x) - pos;
        int lstL = p, lstR = p - 1;
        // cout << "!!!!" << p << endl;
        while(true) {
            int curR = lstR, curL = lstL;
            int mxR = binR(lstR + 1, n, b - sL[lstR]); 
            goR(mxR, curR, r, b, x);
            if(curL == 0 || curR == n + 1) break;
            int mnL = binL(1, lstL - 1, b - sR[lstL]);
            goL(mnL, curL, r, b, x);
            if(curL == 0 || curR == n + 1) break;
            if(curL == lstL && curR == lstR) break;
            if(r == 0) break;
            lstR = curR, lstL = curL;
        }
        if(!q) printf("%lld", b);
        else printf("%lld ", b);
    }
    puts("");
}

signed main() {
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--) solve();
    return 0;
}

}

signed main() {
    freopen(FILE".in", "r", stdin);
    freopen(FILE".out", "w", stdout);
    return FakeWilson::main();
}