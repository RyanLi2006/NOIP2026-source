#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500010
#define K 1000010
#define M 2000020
int qzh[N], x[N], a[N], n, inf = 1e18, res[N], q;
struct node {
    int op, val, pos, r, id;
};
vector<node>g[K];
struct node2 {
    int l, r, mx, tg;
    void tag(int val) {
        mx += val;
        tg += val;
    }
}segt[M];
struct node3 {
    int b, y, r, id;
}que[N];
void up(int p, int pl, int pr) {
    segt[p].mx = max(segt[pl].mx, segt[pr].mx);
}
void build(int l, int r, int p) {
    segt[p] = {l, r, -inf, 0};
    if(l == r) {
        if(l == 0 || l == n + 1) segt[p].mx = inf;
        else segt[p].mx = a[l] - qzh[l - 1];
        return;
    }
    int mid = (l + r) >> 1;
    build(l, mid, p << 1);
    build(mid + 1, r, p << 1 | 1);
    up(p, p << 1, p << 1 | 1);
}
void down(int p, int pl, int pr) {
    if(segt[p].tg != 0) {
        segt[pl].tag(segt[p].tg);
        segt[pr].tag(segt[p].tg);
        segt[p].tg = 0;
    }
}
void update(int l, int r, int val, int p) {
    if(l > r) return;
    if(segt[p].l == l && segt[p].r == r) {
        segt[p].tag(val);
        return;
    }
    down(p, p << 1, p << 1 | 1);
    int mid = (segt[p].l + segt[p].r) >> 1;
    if(r <= mid) update(l, r, val, p << 1);
    else if(l > mid) update(l, r, val, p << 1 | 1);
    else {
        update(l, mid, val, p << 1);
        update(mid + 1, r, val, p << 1 | 1);
    }
    up(p, p << 1, p << 1 | 1);
}
int query1(int l, int r, int val, int p) {
    if(segt[p].mx <= val) return -1;
    if(segt[p].l == segt[p].r) return segt[p].l;
    down(p, p << 1, p << 1 | 1);
    int mid = (segt[p].l + segt[p].r) >> 1;
    if(r <= mid) return query1(l, r, val, p << 1);
    else if(l > mid) return query1(l, r, val, p << 1 | 1);
    else {
        int vall = query1(l, mid, val, p << 1);
        if(vall == -1) return query1(mid + 1, r, val, p << 1 | 1);
        else return vall;
    }
}
int query2(int l, int r, int val, int p) {
    // printf("%lld %lld %lld %lld %lld %lld %lld\n", l, r, val, p, segt[p].l, segt[p].r, segt[p].mx);
    if(segt[p].mx <= val) return -1;
    if(segt[p].l == segt[p].r) return segt[p].l;
    down(p, p << 1, p << 1 | 1);
    int mid = (segt[p].l + segt[p].r) >> 1;
    if(r <= mid) return query2(l, r, val, p << 1);
    else if(l > mid) return query2(l, r, val, p << 1 | 1);
    else {
        int vall = query2(mid + 1, r, val, p << 1 | 1);
        if(vall == -1) return query2(l, mid, val, p << 1);
        else return vall;
    }
}
int getp(int dir, int pos, int dis) {
    if(dir == 1) {
        int l = 1, r = n, ans = 0;
        while(l <= r) {
            int mid = (l + r) >> 1;
            if(x[mid] - pos <= dis) {
                ans = mid;
                l = mid + 1;
            }
            else r = mid - 1;
        }
        return ans;
    }
    else {
        int l = 1, r = n, ans = n + 1;
        while(l <= r) {
            int mid = (l + r) >> 1;
            if(pos - x[mid] <= dis) {
                ans = mid;
                r = mid - 1;
            }
            else l = mid + 1;
        }
        return ans;
    }
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t; scanf("%lld%lld", &c, &t);
    while(t--) {
        scanf("%lld%lld", &n, &q);
        for(int i = 1; i <= n + q; i++) g[i].clear();
        for(int i = 1; i <= n; i++) {
            scanf("%lld", &a[i]);
            qzh[i] = qzh[i - 1] + a[i];
        }
        vector<int>v;
        for(int i = 1; i <= n; i++) {
            scanf("%lld", &x[i]);
            v.push_back(x[i]);
        }
        for(int i = 1; i <= q; i++) {
            scanf("%lld%lld%lld", &que[i].b, &que[i].y, &que[i].r);
            que[i].id = i; v.push_back(que[i].y);
        }
        sort(v.begin(), v.end());
        v.erase(unique(v.begin(), v.end()), v.end());
        int m = v.size();
        for(int i = 1; i <= n; i++) {
            int now = lower_bound(v.begin(), v.end(), x[i]) - v.begin() + 1;
            g[now].push_back({1, a[i], x[i], -1, i});
        }
        for(int i = 1; i <= q; i++) {
            int now = lower_bound(v.begin(), v.end(), que[i].y) - v.begin() + 1;
            g[now].push_back({0, que[i].b, que[i].y, que[i].r, i});
        }
        build(0, n + 1, 1);
        int las = 0;
        for(int i = 1; i <= m; i++) {
            for(node now : g[i]) {
                if(now.op) {
                    update(1, now.id - 1, -now.val, 1);
                    update(now.id + 1, n, now.val, 1);
                    las = now.id;
                }
                else {
                    // printf("%lld\n", now.id);
                    int l = las + 1, r = las + 1, pos = now.pos, dir = 1, val = now.val, cnt = 0, rem = now.r;
                    while(rem > 0) {
                        cnt++;
                        int nl = l, nr = r;
                        if(dir) {
                            int val1 = query1(las + 1, n + 1, val - (qzh[nr] - qzh[las + (cnt == 1)]), 1) - 1, val2 = getp(1, pos, rem);
                            nr = min(val1, val2);
                            // printf("1 %lld %lld %lld\n", val1, val2, rem);
                            if(nr <= r && cnt > 1) break;
                            rem -= max(0ll, x[nr + 1] - pos);
                            pos = x[nr + 1];
                            r = nr;
                            val = now.val + qzh[nr] - qzh[nl - 1];
                            if(val1 > val2 || val1 == n) break;
                        }
                        else {
                            int val1 = query2(0, las, val - (qzh[las] - qzh[nl - 1]), 1) + 1, val2 = getp(0, pos, rem);
                            nl = max(val1, val2);
                            // printf("0 %lld %lld %lld\n", val1, val2, rem);
                            if(nl >= l) break;
                            rem -= max(0ll, pos - x[nl - 1]);
                            pos = x[nl - 1];
                            l = nl;
                            val = now.val + qzh[nr] - qzh[nl - 1];
                            if(val1 < val2 || val1 == 1) break;
                        }
                        dir ^= 1;
                        // printf("%lld %lld\n", l, r);
                    }
                    res[now.id] = val;
                }
            }
            // printf("%lld\n", i);
        }
        for(int i = 1; i <= q; i++) printf("%lld ",res[i]);
        printf("\n");
    }
}