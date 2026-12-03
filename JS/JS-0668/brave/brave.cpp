#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5 + 5;
int c, T;
int n, q;
int a[N], x[N];
int b[N], y[N], r[N];
int qzh[N];

struct Node {
    int st, k, tme, ans, idx;
}cha[N];

int solve2() {
    bool f = 0;
    int idxa = 1, idxb = 1;
    while (idxb <= q) {
        while (idxa <= n) {
            if (cha[idxb].k + qzh[idxa - 1] >= a[idxa]) {
                idxa ++;
            }
            else break;
        }
//        cout << idxb << ' ' << idxa << '\n';
        if (idxa > n) {
            f = 1;
            break;
        }
        if (idxa == 1) {
            cha[idxb].ans = cha[idxb].k;
            continue;
        }
        if (x[idxa] >= abs(cha[idxb].tme + cha[idxb].st)) {
            int L = 0, R = idxa - 1, md = 0, tans = 0;
            while (L <= R) {
                md = (L + R) >> 1;
                if (x[md] > cha[idxb].st + cha[idxb].tme) {
                    R = md - 1;
                }
                else {
                    L = md + 1;
                    tans = md;
                }
            }
            cha[idxb].ans = qzh[tans] + cha[idxb].k;
        }
        else {
            cha[idxb].ans = qzh[idxa - 1] + cha[idxb].k;
//            cout << "?" << idxb << "?";
        }
        idxb ++;
    }
    if (f == 1) {
        while (idxb <= q) {
            if (cha[idxb].tme <= abs(x[n] - cha[idxb].st)) {
                int L = 0, R = idxa - 1, md = 0, tans = 0;
                while (L <= R) {
                    md = (L + R) >> 1;
                    if (x[md] > cha[idxb].st + cha[idxb].tme) {
                        R = md - 1;
                    }
                    else {
                        L = md + 1;
                        tans = md;
                    }
                }
//                cout << "tans:" << tans << ' ' << idxb << '\n';
                cha[idxb].ans = qzh[tans] + cha[idxb].k;
            }
            else cha[idxb].ans = qzh[n] + cha[idxb].k;
            idxb ++;
        }
    }
}

int ef (int tx) {
    if (tx < x[1]) return 0;
    if (tx > x[n]) return n;
    for (int i = 1; i < n; ++ i) {
        if (x[i] < tx && tx < x[i + 1]) return i;
    }
}

int solve(int st, int k, int tme) {
    if (st > x[n]) return k;
    int l = ef(st), r = l + 1;//left right which boss debated
    bool faild = 0;//last time faild
    bool rgt = 1;
    while (tme >= 0) {
        while (rgt) {
 //           cout << "R:" << r << ' ' << k << ' ' << tme << ' ' << st << '\n';
            if (r > n) {
                return k;
            }
            if (tme < x[r] - st) {
                return k;
            }
            else if (k >= a[r]) {
                k += a[r];
                tme -= abs(x[r] - st);
                st = x[r];
                faild = 0;
                r ++;
            }
            else {
                if (faild) return k;
                faild = 1;
                rgt = 0;
                tme -= abs(x[r] - st);
                st = x[r];
                break;
            }
        }
        while (!rgt) {
 //           cout << "L:" << l << ' ' << k << ' ' << tme << ' ' << st << '\n';
            if (l == 0) return k;
            if (tme < st - x[l]) {
                return k;
            }
            else if (k >= a[l]) {
                faild = 0;
                tme -= abs(st - x[l]);
                k += a[l];
                st = x[l];
                l --;
            }
            else {
                if (faild ) return k;
                else faild = 1;
                rgt = 1;
                tme -= abs(st - x[l]);
                st = x[l];
                break;
            }
        }
    }
}

bool cmp(Node x, Node y) {
    if (x.k != y.k) x.k < y.k;
    return x.st < y.st;
}

bool cmp2(Node x, Node y) {
    return x.idx < y.idx;
}

void clr() {
    for (int i = 1; i <= n; ++ i) a[i] = x[i] = 0;
    for (int i = 1; i <= q; ++ i) b[i] = y[i] = r[i] = 0;
    for (int i = 1; i <= n; ++ i) {
        cha[i] = {0, 0, 0, 0, 0};
        qzh[i] = 0;
    }
    return;
}

signed main () {
    ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);

    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);

    cin >> c >> T;
    while (T -- ) {
        clr();
        cin >> n >> q;
        for (int i = 1; i <= n; ++ i) cin >> a[i];
        for (int i = 1; i <= n; ++ i) cin >> x[i];
        for (int i = 1; i <= q; ++ i) {
            cin >> b[i] >> y[i] >> r[i];
            cha[i] = {y[i], b[i], r[i], -1, i};
        }

         if (15 <= c && c <= 17) {
            for (int i = 1; i <= n; ++ i) {
                qzh[i] = qzh[i - 1] + a[i];
            }
//            cout << '\n';
            sort(cha + 1, cha + 1 + n, cmp);
            solve2();
            sort(cha + 1, cha + 1 + n, cmp2);
//            cout << '\n';
            for (int i = 1; i <= q; ++ i) cout << cha[i].ans << ' ';
            cout << '\n';
            continue;
         }




        for (int i = 1; i <= q; ++ i) {
            cout << solve(y[i], b[i], r[i]) << ' ';
 //           cout << "\n\n\n";
        }
        cout << '\n';
    }
    return 0;
}
