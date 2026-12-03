#include <bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N = 5e5 + 7;
int n, q;
int a[N], p[N];
ll pre[N];
ll st[N][20], st2[N][20];
void init() {
    for(int i = 1; i <= n; i++) {
        st[i][0] = a[i] - pre[i - 1];
        st2[i][0] = a[i] + pre[i];
    }
    for(int i = 1; i <= 19; i++) {
        for(int j = 1; j <= n - (1 << i) + 1; j++) {
            st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
            st2[j][i] = max(st2[j][i - 1], st2[j + (1 << (i - 1))][i - 1]);
        }
    }
}
ll ask(int l, int r) {
    int lg = __lg(r - l + 1);
    return max(st[l][lg], st[r - (1 << lg) + 1][lg]);
}
ll ask2(int l, int r) {
    int lg = __lg(r - l + 1);
    return max(st2[l][lg], st2[r - (1 << lg) + 1][lg]);
}
ll calcr(int s, int t, int l, int r) {
    ll res = 0;
    int tmp = l;
    if(p[l] - s > t) {
        return 0;
    }
    while(l <= r) {
        int mid = (l + r) >> 1;
        if(p[mid] - s <= t) {
            res = pre[mid] - pre[tmp - 1];
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return res;
}
ll calcl(int s, int t, int l, int r) {
    ll res = 0;
    int tmp = r;
    if(s - p[r] > t) {
        return 0;
    }
    while(l <= r) {
        int mid = (l + r) >> 1;
        if(s - p[mid] <= t) {
            res = pre[tmp] - pre[mid - 1];
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    return res;
}
void solve() {
    scanf("%lld%lld", &n, &q);
    for(int i = 1; i <= n; i++) {
        scanf("%lld", &a[i]);
        pre[i] = pre[i - 1] + a[i];
    }
    for(int i = 1; i <= n; i++) {
        scanf("%lld", &p[i]);
    }
    init();
    for(int k = 1; k <= q; k++) {
        if(k != 1) {
            printf(" ");
        }
        ll b, y, t;
        scanf("%lld%lld%lld", &b, &y, &t);
        if(y > p[n]) {
            printf("%lld", b);
            continue;
        }
        int l = lower_bound(p + 1, p + n + 1, y) - p - 1;
        int r = l + 1;
        bool dir = 1;
        int lstr = 0;
        while(1) {
            //printf("%d %d %d\n", l, r, t);
            if(dir) {
                int nxt = 0;
                int L = r, R = n;
                if(ask(r, n) + pre[r - 1] <= b) {
                    b += calcr(y, t, r, n);
                    //printf("\n\n114514\n\n");
                    break;
                }
                while(L <= R) {
                    int mid = (L + R) >> 1;
                    if(ask(r, mid) + pre[r - 1] > b) {
                        R = mid - 1;
                        nxt = mid;
                    } else {
                        L = mid + 1;
                    }
                }
                if(lstr == nxt) {
                    break;
                }
                if(p[nxt] - y <= t) {
                    b += pre[nxt - 1] - pre[r - 1];
                    t -= p[nxt] - y;
                    y = p[nxt];
                    r = nxt;
                    lstr = r;
                    dir = 0;
                } else {
                    b += calcr(y, t, r, nxt - 1);
                    break;
                }
            } else {
                //printf("114514\n");
                int nxt = 0;
                int L = 1, R = l;
                if(ask2(1, l) - pre[l] <= b) {
                    //printf("114514\n");
                    b += calcl(y, t, 1, l);
                    break;
                }
                while(L <= R) {
                    int mid = (L + R) >> 1;
                    if(ask2(mid, l) - pre[l] > b) {
                        L = mid + 1;
                        nxt = mid;
                    } else {
                        R = mid - 1;
                    }
                }
                //printf("%d\n", nxt);
                if(y - p[nxt] <= t) {
                    b += pre[l] - pre[nxt];
                    t += p[nxt] - y;
                    y = p[nxt];
                    l = nxt;
                    dir = 1;
                } else {
                    b += calcl(y, t, nxt + 1, l);
                    break;
                }
            }
        }
        printf("%lld", b);
    }
    printf("\n");
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    scanf("%lld%lld", &c, &T);
    while(T--) {
        solve();
    }
}
/*
6 6
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000
*/
