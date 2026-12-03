/*

11:10 大概 76pts 吧

*/

#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 500005;
int c, t;
int n, q;
int a[N];
int x[N];
struct Info {
    int sum, lans, rans;
    Info operator+(const Info obj) {
        Info res;
        res.sum = sum + obj.sum;
        res.lans = max(lans, obj.lans - sum);
        res.rans = max(obj.rans, rans - obj.sum);
        return res;
    }
    Info(int val) {
        sum = lans = rans = val;
        return ;
    }
    Info() {
        sum = lans = rans = 0;
        return ;
    }
} ;
struct SGT {
    Info tree[N << 2];
    void build(int l, int r, int p) {
        if(l == r) {
            tree[p] = Info();
            return ;
        }
        int mid = (l + r) >> 1;
        build(l, mid, p << 1);
        build(mid + 1, r, p << 1 | 1);
        pushup(p);
        return ;
    }
    void pushup(int p) {
        tree[p] = tree[p << 1] + tree[p << 1 | 1];
        return ;
    }
    void update(int l, int r, int x, int p, int val) {
        // if(l < 1 || r > n) cerr << "[DEBUG] A\n";
        if(l == r) {
            tree[p] = Info(val);
            return ;
        }
        int mid = (l + r) >> 1;
        if(x <= mid) {
            update(l, mid, x, p << 1, val);
        } else {
            update(mid + 1, r, x, p << 1 | 1, val);
        }
        pushup(p);
        return ;
    }
    Info query(int l, int r, int s, int t, int p) {
        // if(l < 1 || r > n || s < 1 || s > n || t < 1 || t > n) cerr << "[DEBUG] B\n";
        if(l <= s && t <= r) return tree[p];
        if(t < l || r < s) return Info();
        int mid = (s + t) >> 1;
        return query(l, r, s, mid, p << 1) + query(l, r, mid + 1, t, p << 1 | 1);
    }
} sgt;
int get_pos(int y) {
    int l = 0, r = n;
    while(l + 1 < r) {
        int mid = (l + r) >> 1;
        if(x[mid] < y) {
            l = mid;
        } else {
            r = mid;
        }
    }
    if(x[r] < y) return r;
    return l;
}
unordered_map<int, bool> flag;
Info rem[N];
int get_nxt(int op, int lrst, int b, int y, int r) {
    if(op == 0) {
        int st = lrst, ed = n;
        while(st + 1 < ed) {
            int mid = (st + ed) >> 1;
            int dis = x[mid] - y;
            if(dis > r) {
                ed = mid;
                continue;
            }
            Info info;
            if(flag[mid]) info = rem[mid];
            else {
                flag[mid] = 1;
                info = rem[mid] = sgt.query(lrst, mid, 1, n, 1);
            }
            if(info.lans > b) {
                ed = mid;
            } else {
                st = mid;
            }
        }
        if(x[st] - y > r || sgt.query(lrst, st, 1, n, 1).lans > b) return st;
        return ed;
    } else {
        int st = 1, ed = lrst;
        while(st + 1 < ed) {
            int mid = (st + ed) >> 1;
            int dis = y - x[mid];
            if(dis > r) {
                st = mid;
                continue;
            }
            Info info;
            if(flag[mid]) info = rem[mid];
            else {
                flag[mid] = 1;
                info = rem[mid] = sgt.query(mid, lrst, 1, n, 1);
            }
            if(info.rans > b) {
                st = mid;
            } else {
                ed = mid;
            }
        }
        if(y - x[ed] > r || sgt.query(ed, lrst, 1, n, 1).rans > b) return ed;
        return st;
    }
}
struct Qry {
    int b, y, r, id;
} qry[N];
int ans[N];
signed Main() {
    cin >> n >> q;
    sgt.build(1, n, 1);
    sgt.tree[0] = Info();
    for(int i = 1; i <= n; i ++) {
        cin >> a[i];
    }
    x[0] = -1e10;
    for(int i = 1; i <= n; i ++) {
        cin >> x[i];
        sgt.update(1, n, i, 1, a[i]);
    }
    for(int i = 1; i <= q; i ++) {
        cin >> qry[i].b >> qry[i].y >> qry[i].r;
        qry[i].id = i;
    }
    sort(qry + 1, qry + 1 + q, [](Qry a, Qry b) {
        return a.y < b.y;
    }) ;
    int lastpos = -1e10;
    for(int i = 1; i <= q; i ++) {
        int ccnt = 0;
        int b, y, r;
        b = qry[i].b;
        y = qry[i].y;
        r = qry[i].r;
        int pos = get_pos(y);
        if(lastpos != pos) {
            lastpos = pos;
            flag.clear();
        }
        int op = 0;
        int rst = pos + 1;
        int lst = pos;
        int b0 = b;
        int ldb = 0;
        int rdb = 0;
        while(r > 0 && ccnt < 2) {
            if(op == 0) {
                int nxt = get_nxt(op, pos + 1, b0 + ldb, y, r);
                if(x[nxt] - y > r) {
                    b += sgt.query(rst, nxt - 1, 1, n, 1).sum;
                    break;
                }
                Info info = sgt.query(rst, nxt, 1, n, 1);
                // cerr << "[DEBUG] " << rst << " " << nxt << "\n";
                if(info.lans > b) {
                    int delta = sgt.query(rst, nxt - 1, 1, n, 1).sum;
                    b += delta;
                    rdb += delta;
                    op = 1 - op;
                    if(rst == nxt) ccnt ++;
                    else ccnt = 0;
                    rst = nxt;
                    r -= x[nxt] - y;
                    y = x[nxt];
                } else {
                    b += info.sum;
                    break;
                }
            } else {
                int nxt = get_nxt(op, pos, b0 + rdb, y, r);
                if(y - x[nxt] > r) {
                    b += sgt.query(nxt + 1, lst, 1, n, 1).sum;
                    break;
                }
                Info info = sgt.query(nxt, lst, 1, n, 1);
                if(info.rans > b) {
                    int delta = sgt.query(nxt + 1, lst, 1, n, 1).sum;
                    b += delta;
                    ldb += delta;
                    op = 1 - op;
                    if(lst == nxt) ccnt ++;
                    else ccnt = 0;
                    lst = nxt;
                    r -= y - x[nxt];
                    y = x[nxt];
                } else {
                    b += info.sum;
                    break;
                }
            }
        }
        ans[qry[i].id] = b;
    }
    for(int i = 1; i <= q; i ++) {
        cout << ans[i] << " ";
    }
    cout << "\n";
    return 0;
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t --) {
        Main();
    }
    // cerr << clock() * 1.0 / CLOCKS_PER_SEC << "\n";
    return 0;
}