#include <bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int (i) = (a); (i) <= (b); (i)++)
#define per(i, a, b) for (int (i) = (a); (i) >= (b); (i)--)
#define pb emplace_back

template<typename T>
void tomin(T &a, const T &b) {
    a = min(a, b);
}

template<typename T>
void tomax(T &a, const T &b) {
    a = max(a, b);
}

constexpr int MAXN = 5e5 + 5;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int n, q;
int a[MAXN], x[MAXN];

struct Cha {
    int b, t, l, r, d, failed;
} cha[MAXN];

namespace SegTree {

    #define lc (k << 1)
    #define rc (k << 1 | 1)
    #define mid ((tr[k].l + tr[k].r) >> 1)

    struct Node {
        int l, r;
        int mx;
    } tr[MAXN << 2];

    void pushup(int k) {
        tr[k].mx = max(tr[lc].mx, tr[rc].mx);
    }

    void build(int k, int l, int r, int a[]) {
        tr[k] = { l, r, a[l] };
        if (l == r) return;
        build(lc, l, mid, a), build(rc, mid + 1, r, a);
        pushup(k);
    }

    int searchPre(int k, int v) {
        if (tr[k].mx <= v) return n + 1;
        if (tr[k].l == tr[k].r) return tr[k].l;
        if (tr[lc].mx <= v) return searchPre(rc, v);
        return searchPre(lc, v);
    }

    int searchSuf(int k, int v) {
        if (tr[k].mx <= v) return 0;
        if (tr[k].l == tr[k].r) return tr[k].l;
        if (tr[rc].mx <= v) return searchSuf(lc, v);
        return searchSuf(rc, v);
    }

    int searchPre(int k, int l, int r, int v) {
        if (l > r) return n + 1;
        if (tr[k].l == l && tr[k].r == r) return searchPre(k, v);
        if (r <= mid) return searchPre(lc, l, r, v);
        else if (l > mid) return searchPre(rc, l, r, v);
        else return min(searchPre(lc, l, mid, v), searchPre(rc, mid + 1, r, v));
    }

    int searchSuf(int k, int l, int r, int v) {
        if (l > r) return 0;
        if (tr[k].l == l && tr[k].r == r) return searchSuf(k, v);
        if (r <= mid) return searchSuf(lc, l, r, v);
        else if (l > mid) return searchSuf(rc, l, r, v);
        else return max(searchSuf(lc, l, mid, v), searchSuf(rc, mid + 1, r, v));
    }

    #undef lc
    #undef rc
    #undef mid

}

vector<int> todo1[MAXN], todo2[MAXN];

int preA[MAXN], sufA[MAXN];
int tmp[MAXN];

int sumA(int l, int r) {
    if (l > r) return 0;
    return preA[r] - preA[l - 1];
}

void work() {
    cin >> n >> q;
    rep (i, 1, n) cin >> a[i], preA[i] = preA[i - 1] + a[i];
    sufA[n + 1] = 0;
    per (i, n, 1) sufA[i] = sufA[i + 1] + a[i];
    rep (i, 1, n) cin >> x[i];
    x[0] = -INF;
    x[n + 1] = INF;
    rep (i, 1, q) {
        int b, y, r;
        cin >> b >> y >> r;
        int start = lower_bound(x, x + n + 2, y) - x, d = 1;
        bool flag = false;
        if (r < x[start] - y) {
            r = 0;
            y = start;
        } else {
            r -= x[start] - y;
            y = start;
            if (a[start] <= b) {
                b += a[start];
                d = 1;
            } else {
                flag = true;
                d = 0;
            }
        }
        cha[i] = {b, r, y, y, d, 0};
        if (flag) cha[i].r--;
    }
    // int cnt = 0;
    while (true) {
        bool flag = true;
        rep (i, 1, q) if (cha[i].t) flag = false;
        if (flag) break;

        rep (i, 1, n) todo1[i].clear(), todo2[i].clear();
        rep (i, 1, q) if (cha[i].t) {
            if (cha[i].d == 1) todo1[cha[i].r].pb(i);
            else todo2[cha[i].l].pb(i);
        }
        {
            rep (i, 1, n) tmp[i] = a[i] - preA[i - 1];
            SegTree::build(1, 1, n, tmp);
            per (i, n, 1) {
                for (int id : todo1[i]) {
                    int goal = SegTree::searchPre(1, i + 1, n, cha[id].b - preA[i]);
                    if (x[goal] - x[i] > cha[id].t) {
                        int lim = upper_bound(x, x + n + 2, cha[id].t + x[i]) - x - 1;
                        cha[id].t = 0;
                        cha[id].b += sumA(i + 1, lim);
                    } else {
                        cha[id].t -= x[goal] - x[i];
                        cha[id].b += sumA(i + 1, goal - 1);
                        if (i + 1 > goal - 1) {
                            cha[id].failed++;
                        } else cha[id].failed = 0;
                        tomax(cha[id].r, goal - 1);
                        cha[id].d ^= 1;
                    }
                }
            }
            rep (i, 1, n) for (int id : todo1[i]) if (cha[id].t) {
                cha[id].t = max(0ll, cha[id].t - (x[cha[id].r + 1] - x[cha[id].l]));
            }
        }
        {
            rep (i, 1, n) tmp[i] = a[i] - sufA[i + 1];
            SegTree::build(1, 1, n, tmp);
            rep (i, 1, n) {
                for (int id : todo2[i]) {
                    int goal = SegTree::searchSuf(1, 1, i - 1, cha[id].b - sufA[i]);
                    if (x[i] - x[goal] > cha[id].t) {
                        int lim = lower_bound(x, x + n + 2, x[i] - cha[id].t) - x;
                        cha[id].t = 0;
                        cha[id].b += sumA(lim, i - 1);
                    } else {
                        cha[id].t -= x[i] - x[goal];
                        cha[id].b += sumA(goal + 1, i - 1);
                        if (goal + 1 > i - 1) {
                            cha[id].failed++;
                        } else cha[id].failed = 0;
                        tomin(cha[id].l, goal + 1);
                        cha[id].d ^= 1;
                    }
                }
            }
            rep (i, 1, n) for (int id : todo2[i]) if (cha[id].t) {
                cha[id].t = max(0ll, cha[id].t - (x[cha[id].r] - x[cha[id].l - 1]));
            }
        }

        rep (i, 1, q) {
            if (cha[i].failed >= 2) cha[i].t = 0;
        }
    }

    rep (i, 1, q - 1) cout << cha[i].b << " ";
    cout << cha[q].b << endl;
}

int c, t;

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> c >> t;
    while (t--) work();

    return 0;
}

// Is this really NOIP T2???
// OMG!!!
// 6KB Accepted without any debuging???