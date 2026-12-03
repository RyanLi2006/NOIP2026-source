#include <bits/stdc++.h>
#define V 1000000000
using namespace std;

inline long long read(void) {
    long long x = 0, f = 1; char c = getchar();
    while (c > '9' || c < '0') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + c - 48, c = getchar();
    return x * f;
}

struct node {
    int s, sl, sr;
} tree[15000000];

int rt;
long long c, T, n, q, a[500005], s[500005], pos[500005], pre[500005], nxt[500005], cnt;

void upd1 (int &x, long long l, long long r, long long qx, int k) {
    if (!x) tree[x = ++cnt] = {k, 0, 0};
    else tree[x]. s = min(tree[x]. s, k);
    if (l == r) return;
    long long mid = l + r >> 1;
    if (qx <= mid) upd1(tree[x]. sl, l, mid, qx, k);
    else upd1(tree[x]. sr, mid + 1, r, qx, k);
}

void upd2 (int &x, long long l, long long r, long long qx, int k) {
    if (!x) tree[x = ++cnt] = {k, 0, 0};
    else tree[x]. s = max(tree[x]. s, k);
    if (l == r) return;
    long long mid = l + r >> 1;
    if (qx <= mid) upd2(tree[x]. sl, l, mid, qx, k);
    else upd2(tree[x]. sr, mid + 1, r, qx, k);
}

long long query1 (long long x, long long l, long long r, long long ql, long long qr) {
    if (!x) return n + 1;
    if (l == ql && r == qr) return tree[x]. s;
    long long mid = l + r >> 1;
    if (qr <= mid) return query1(tree[x]. sl, l, mid, ql, qr);
    else if (ql > mid) return query1(tree[x]. sr, mid + 1, r, ql, qr);
    else return min(query1(tree[x]. sl, l, mid, ql, mid), query1(tree[x]. sr, mid + 1, r, mid + 1, qr));
}

long long query2 (long long x, long long l, long long r, long long ql, long long qr) {
    if (!x) return 0;
    if (l == ql && r == qr) return tree[x]. s;
    long long mid = l + r >> 1;
    if (qr <= mid) return query2(tree[x]. sl, l, mid, ql, qr);
    else if (ql > mid) return query2(tree[x]. sr, mid + 1, r, ql, qr);
    else return max(query2(tree[x]. sl, l, mid, ql, mid), query2(tree[x]. sr, mid + 1, r, mid + 1, qr));
}

int main(void) {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read(), T = read();
    long long cnct = 0;
    while (T--) {
        cnct++;
        n = read(), q = read();
        for (int i = 1; i <= n; i++) a[i] = read(), s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= n; i++) pos[i] = read();
        cnt = rt = 0, tree[0]. s = n + 1;
        for (int i = n; i >= 1; i--) {
            if (a[i] * 2 >= V) nxt[i] = n + 1;
            else nxt[i] = query1(rt, 0, V, a[i] * 2 + 1, V);
            upd1(rt, 0, V, a[i], i);
        }
        cnt = rt = 0, tree[0]. s = 0;
        for (int i = 1; i <= n; i++) {
            if (a[i] * 2 >= V) pre[i] = 0;
            else pre[i] = query2(rt, 0, V, a[i] * 2 + 1, V);
            upd2(rt, 0, V, a[i], i);
        }
        while (q--) {
            long long atk = read(), nw = read(), tms = read();
            if (nw > pos[n]) {
                printf("%lld ", atk);
                continue;
            }
            long long nl, nr, l = 1, r = n, mid;
            while (l <= r) {
                mid = l + r >> 1;
                if (pos[mid] > nw) nl = nr = mid, r = mid - 1;
                else l = mid + 1;
            }
            nl--;
            long long lstr = nl, lstl = nr, as;
            while (1) {
                long long _atk = atk;
                while (nr <= n && atk + s[nr - 1] - s[lstr] >= a[nr]) {
                    if (pos[nr] - nw <= tms) {
                        tms -= pos[nr] - nw;
                        nw = pos[nr];
                        atk += s[nr] - s[lstr];
                        lstr = nr;
                        nr = nxt[nr];
                    } else {
                        if (pos[lstr + 1] - nw > tms) {
                            tms = 0;
                            break;
                        }
                        l = lstr + 1, r = nr, as = 0;
                        while (l <= r) {
                            mid = l + r >> 1;
                            if (pos[mid] - nw <= tms) as = mid, l = mid + 1;
                            else r = mid - 1;
                        }
                        atk += s[as] - s[lstr];
                        tms = 0;
                        break;
                    }
                }
                if (tms == 0) break;
                if (nr > n) {
                    if (lstr == n) break;
                    if (pos[n] - nw <= tms) atk += s[n] - s[lstr];
                    else if (pos[lstr + 1] - nw > tms) break;
                    else {
                        l = lstr + 1, r = n;
                        while (l <= r) {
                            mid = l + r >> 1;
                            if (pos[mid] - nw <= tms) as = mid, l = mid + 1;
                            else r = mid - 1;
                        }
                        atk += s[as] - s[lstr];
                    }
                    break;
                }
                if (pos[nr] - nw <= tms) {
                    tms -= pos[nr] - nw;
                    atk += s[nr - 1] - s[lstr];
                    lstr = nr - 1;
                    nw = pos[nr];
                } else {
                    if (pos[lstr + 1] - nw > tms) {
                        tms = 0;
                        break;
                    }
                    l = lstr + 1, r = nr, as = 0;
                    while (l <= r) {
                        mid = l + r >> 1;
                        if (pos[mid] - nw <= tms) as = mid, l = mid + 1;
                        else r = mid - 1;
                    }
                    atk += s[as] - s[lstr];
                    tms = 0;
                    break;
                }
                while (nl > 0 && atk + s[lstl - 1] - s[nl] >= a[nl]) {
                    if (nw - pos[nl] <= tms) {
                        tms -= nw - pos[nl];
                        nw = pos[nl];
                        atk += s[lstl - 1] - s[nl - 1];
                        lstl = nl;
                        nl = pre[nl];
                    } else {
                        if (nw - pos[lstl - 1] > tms) {
                            tms = 0;
                            break;
                        }
                        l = 1, r = lstl - 1;
                        while (l <= r) {
                            mid = l + r >> 1;
                            if (nw - pos[mid] <= tms) as = mid, r = mid - 1;
                            else l = mid + 1;
                        }
                        atk += s[lstl - 1] - s[as - 1];
                        tms = 0;
                        break;
                    }
                }
                if (!tms) break;
                if (!nl) {
                    if (lstl == 1) break;
                    if (nw - pos[1] <= tms) {
                        atk += s[lstl - 1];
                        break;
                    } else if (nw - pos[lstl - 1] > tms) break;
                    else {
                        l = 1, r = lstl - 1;
                        while (l <= r) {
                            mid = l + r >> 1;
                            if (nw - pos[mid] <= tms) as = mid, r = mid - 1;
                            else l = mid + 1;
                        }
                        atk += s[lstl - 1] - s[as - 1];
                        break;
                    }
                }
                if (nw - pos[nl] <= tms) {
                    tms -= nw - pos[nl];
                    atk += s[lstl - 1] - s[nl];
                    lstl = nl + 1;
                    nw = pos[nl];
                } else {
                    if (nw - pos[lstl - 1] > tms) break;
                    l = 1, r = lstl - 1;
                    while (l <= r) {
                        mid = l + r >> 1;
                        if (nw - pos[mid] <= tms) as = mid, r = mid - 1;
                        else l = mid + 1;
                    }
                    atk += s[lstl - 1] - s[as - 1];
                    break;
                }
                if (_atk == atk) break;
            }
            printf("%lld ", atk);
        }
        putchar('\n');
    }
    return 0;
}
// good bye OI