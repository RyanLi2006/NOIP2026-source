//bu hui xie byd T1
//dan shi gan jue T2 pin bao hai ting duo de
//1-9 nq
//10-12 , 15-17
//36 + 12 + 12 = 60
#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int INF = 1e18;
constexpr int MAXA = 1e9;
constexpr int MAXN = 3e5 + 5;
int n, q;
int a[MAXN], x[MAXN];
int qzh[MAXN], hzh[MAXN];
int need1[MAXN], need2[MAXN];
int result[MAXN];
struct Node {
    int val, idx, t;
} ask[MAXN];
struct ST {
    struct Node {
        int l, r;
        int mmax1, mmax2;
    }seg[MAXN << 2];
    void pushup(int k) {
        seg[k].mmax1 = max(seg[2 * k].mmax1, seg[2 * k + 1].mmax1);
        seg[k].mmax2 = max(seg[2 * k].mmax2, seg[2 * k + 1].mmax2);
    }
    void build(int k, int l, int r) {
        seg[k].l = l, seg[k].r = r;
        if(l == r) {
            seg[k].mmax1 = need1[l];
            seg[k].mmax2 = need2[l];
            return ;
        }
        int mid = (l + r) >> 1;
        build(2 * k, l, mid);
        build(2 * k + 1, mid + 1, r);
        pushup(k);
    }
    int query1(int k, int l, int r) {
        if(l >= seg[k].l && r <= seg[k].r) {
            return seg[k].mmax1;
        }
        int mid = (seg[k].l + seg[k].r) >> 1;
        int result = -INF;
        if(l <= mid) {
            result = max(result, query1(2 * k, l, r));
        }
        if(r > mid) {
            result = max(result, query1(2 * k + 1, l, r));
        }
        return result;
    }
    int query2(int k, int l, int r) {
        if(l >= seg[k].l && r <= seg[k].r) {
            return seg[k].mmax2;
        }
        int mid = (seg[k].l + seg[k].r) >> 1;
        int result = -INF;
        if(l <= mid) {
            result = max(result, query1(2 * k, l, r));
        }
        if(r > mid) {
            result = max(result, query1(2 * k + 1, l, r));
        }
        return result;
    }
    int get_max1(int l, int r) {
        return query1(1, l, r);
    }
    int get_max2(int l, int r) {
        return query2(1, l, r);
    }
}ST;
bool check1(int l, int r, int val) {

    int need_max = ST.get_max1(l, r) + qzh[l - 1];
    if(val >= need_max) return 1;
    return 0;
}
bool check2(int l, int r, int val) {
    int need_max = ST.get_max2(l, r) + hzh[r + 1];
    if(val >= need_max) return 1;
    return 0;
}
void work() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        qzh[i] = qzh[i - 1] + a[i];
        need1[i] = a[i] - qzh[i - 1];
    }

    for(int i = n; i >= 1; i--) {
        hzh[i] = hzh[i + 1] + a[i];
        need2[i] = a[i] - hzh[i + 1];
    }
    ST.build(1, 1, n);
    //for(int i = 1; i <= n; i++) {
    //    cout << need1[i] << ' ';
    //} cout << endl;
    //for(int i = 1; i <= n; i++) {
    //    cout << need2[i] << ' ';
    ////} cout << endl;

    for(int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    for(int i = 1; i <= q; i++) {
        cin >> ask[i].val >> ask[i].idx >> ask[i].t;
    }

    //cout << "edning" << endl;
    for(int i = 1; i <= q; i++) {
        int val = ask[i].val;
        int idx = ask[i].idx;
        int t = ask[i].t;
        int bein = 0;
        bool fx = 1;//xiang you
        //cout << val << ' ' << idx << ' ' << t << endl;
        int L_find = 1, R_find = n;
        while(L_find <= R_find) {
            int mid = (L_find + R_find) >> 1;
            if(x[mid] < idx) {
                bein = mid;
                L_find = mid + 1;
            } else {
                R_find = mid - 1;
            }
        }
        if(x[n] < idx) {
            result[i] = val;
            //cout << "guo you bian" << endl;
            continue;
        }
        if(x[bein] - idx > t) {
            //cout << "tai yuan le" << endl;
            result[i] = val;
            continue;
        }
        //cout << bein << endl;
        int L, R;
        if(val >= a[bein + 1]) {
            //zhao dao you bian di yi ge
            //cout << "in1" << endl;
            t -= (x[bein + 1] - idx);
            if(t < 0) {
                result[i] = val;
                continue;
            }
            L = R = bein + 1;
            val += a[bein + 1];

            fx = 1;
            //cout << "xiang you: " << endl;
        } else {
            //cout << "in2" << endl;
            t -= (x[bein + 1] - idx);
            t -= (x[bein + 1] - x[bein]);
            if(val >= a[bein] && bein != 0 && t >= 0) {
                //cout << "could" << endl;
                val += a[bein];
                L = R = bein;
                fx = 0;
            } else {
                //cout << "this?!" << endl;
                result[i] = val;
                continue;
            }
        }
        //cout << t << endl;
        int sum = 0;//shi bai ci shu
        while(t > 0) {
            //cout << "L, R: " << L << ' ' << R << endl;
            if(fx) {
                //cout << "xiang zuo zou: " << endl;
                int left_t = R + 1, right_t = n;
                int MAXR = R;
                while(left_t <= right_t) {
                    int mid = (left_t + right_t) >> 1;
                    if(x[mid] - x[R] <= t) {
                        left_t = mid + 1;
                        MAXR = mid;
                    } else {
                        right_t = mid - 1;
                    }
                }
                if(MAXR == R) {
                    break;
                }

                int left = R + 1, right = MAXR;
                int ans = R;
                while(left <= right) {
                    int mid = (left + right) >> 1;
                    if(check1(R + 1, mid, val)) {
                        left = mid + 1;
                        ans = mid;
                    } else {
                        right = mid - 1;
                    }
                }
                val += qzh[ans] - qzh[R];
                if(ans == R) {
                    sum++;
                } else {
                    sum = 0;
                }

                t -= (x[ans + 1] - x[R]);
                t -= (x[ans + 1] - x[L]);

                fx = 0; R = ans;
            } else {
                //cout << "wang zuo zou: " << endl;
                //cout << val << endl;
                int left_t = 1, right_t = L - 1;
                int MAXL = L;
                while(left_t <= right_t) {
                    int mid = (left_t + right_t) >> 1;
                    if(x[L] - x[mid] <= t) {
                        MAXL = mid;
                        right_t = mid - 1;
                    } else {
                        left_t = mid + 1;
                    }
                }
                //cout << "MAXL: " << MAXL << endl;
                if(MAXL == L) {
                    break;
                }

                int left = MAXL, right = L - 1;
                int ans = L;
                while(left <= right) {
                    int mid = (left + right) >> 1;
                    if(check2(mid, L, val)) {
                        right = mid - 1;
                        ans = mid;
                    } else {
                        left = mid + 1;
                    }
                }
                //cout << "xz: " << ans << endl;
                //cout << L - 1 << ' ' << ans - 1 << endl;
                //cout << qzh[L - 1] - qzh[ans - 1] << endl;
                val += qzh[L - 1] - qzh[ans - 1];
                if(ans == L) {
                    sum++;
                } else {
                    sum = 0;
                }

                t -= (x[L] - x[ans - 1]);
                t -= (x[R] - x[ans - 1]);

                fx = 1; L = ans;
            }
            if(sum == 2 || L == 1 || R == n) {
                break;
            }
            //cout << endl;
        }

        result[i] = val;
    }
    for(int i = 1; i <= q; i++) {
        cout << result[i] << ' ';
    } cout << endl;
    //ke yi kao lv fen kuai
    //zai mei yi ge kuai nei er fei
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
    int c, t;

    cin >> c >> t;
    //cout << "t: " << t << endl;
    while(t--) {
            work();
        //cout << work() << endl;
    }
    return 0;
}
