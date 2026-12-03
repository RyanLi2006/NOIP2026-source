#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int n, q, a[N], x[N];
bool beaten[N];

int go(int idx, int dir) {
    int enemy_idx = idx + dir;
    while(enemy_idx >= 0 && enemy_idx < n && beaten[enemy_idx]) {
        enemy_idx += dir;
    }
    //printf("%d -> %d\n", idx, enemy_idx);
    return enemy_idx;
}

void solve() {
    scanf(" %lld %lld", &n, &q);
    for(int i = 0; i < n; i++) {
        scanf(" %lld", &a[i]);
    }
    for(int i = 0; i < n; i++) {
        scanf(" %lld", &x[i]);
    }
    int b, y, dir = 1;
    long long r;
    while(q--) {
        memset(beaten, 0, sizeof(beaten));
        scanf(" %lld %lld %lld", &b, &y, &r);
        int idx; dir = 1;
        if(y < x[0]) {
            idx = 0;
        } else if(y > x[n-1]) {
            printf("%lld ", b);
            continue;
        } else {
            idx = 0;
            while(true) {
                if(y > x[idx] && y < x[++idx]) break;
            }
        }
        r -= (x[idx] - y);
        if(r < 0) {
            printf("%lld ", b);
            continue;
        }
        if(b >= a[idx]) {
            b += a[idx];
            beaten[idx] = true;
        } else dir *= -1;

        while(r > 0) {
            int idx_last = idx;
            idx = go(idx, dir);
            if(idx < 0 || idx >= n) break;
            if(b < x[idx] && b < x[idx_last]) break;
            r -= abs(x[idx] - x[idx_last]);
            if(r < 0) break;
            if(b >= a[idx]) {
                b += a[idx];
                beaten[idx] = true;
            } else dir *= -1;
        }
        printf("%lld ", b);
    }
    printf("\n");
    return;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t; scanf("%lld %lld", &c, &t);
    while(t--) solve();
    return 0;
}
