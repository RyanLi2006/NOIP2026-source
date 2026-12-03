#include <iostream>
#include <fstream>
#include <cmath>

#include <algorithm>


// #include <bits/stdc++.h>
using namespace std;

#define FILE_IO "brave"

#ifdef FILE_IO
ifstream fin(FILE_IO ".in");
ofstream fout(FILE_IO ".out");
#define cin fin
#define cout fout
#endif

template<typename _T>
inline _T maxn(const _T a, const _T b) {
    if (a > b) return a;
    return b;
}

template<typename _T>
inline _T minn(const _T a, const _T b) {
    if (a < b) return a;
    return b;
}

template<typename _T>
inline _T absn(const _T a) {
    if (a >= 0) return a;
    return -a;
}

template<typename _T>
inline void chmax(_T & a, const _T b) {
    if (a < b) a = b;
}

template<typename _T>
inline void chmin(_T & a, const _T b) {
    if (a > b) a = b;
}

#define max NOT_ALLOWED_TO_USE
#define min NOT_ALLOWED_TO_USE
#define abs NOT_ALLOWED_TO_USE

#define int long long

const int N = 5e5 + 5;

int n, q;
int a[N];
int x[N];

inline int loca(int d) {
    int l = 1, r = n;
    int ans = n + 1;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (x[mid] >= d) {
            ans = mid;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    return ans;
}

// int su[N];

// inline int getsu(int l, int r) {
//     return su[r] - su[l - 1];
// }

struct SGT {
    static const int M = N * 4;
    #define lc (id << 1)
    #define rc ((id << 1) | 1)
    #define mid ((s + t) >> 1)
    int ma[M];
    int su[M];
    bool tg[M];
    inline void dn(int id) {
        if (tg[id]) {
            tg[lc] = tg[rc] = 1;
            su[lc] = su[rc] = 0;
            ma[lc] = ma[rc] = 0;
        }
    }
    inline void upd(int id) {
        ma[id] = maxn(ma[lc], ma[rc]);
        su[id] = su[lc] + su[rc];
    }
    void init(int id, int s, int t) {
        tg[id] = 0;
        if (s == t) {
            ma[id] = su[id] = a[s];
            return;
        }
        init(lc, s, mid);
        init(rc, mid + 1, t);
        upd(id);
    }

    int getl(int id, int s, int t, int l, int r, int x) {
        if (s == t) {
            return s;
        }
        dn(id);
        if (l <= mid && ma[lc] > x) return getl(lc, s, mid, l, r, x);
        if (r >= mid + 1 && ma[rc] > x) return getl(rc, mid + 1, t, l, r, x);
        return 0;
    }

    int getr(int id, int s, int t, int l, int r, int x) {
        if (s == t) {
            return s;
        }
        dn(id);
        if (r >= mid + 1 && ma[rc] > x) return getr(rc, mid + 1, t, l, r, x);
        if (l <= mid && ma[lc] > x) return getr(lc, s, mid, l, r, x);
        return 0;
    }

    void zero(int id, int s, int t, int l, int r) {
        if (l > r) return;
        if (l <= s && t <= r) {
            su[id] = ma[id] = 0;
            tg[id] = 1;
            return;
        }
        dn(id);
        if (l <= mid) zero(lc, s, mid, l, r);
        if (r >= mid + 1) zero(rc, mid + 1, t, l, r);
        upd(id);
    }

    int gsu(int id, int s, int t, int l, int r) {
        if (l > r) return 0;
        if (l <= s && t <= r) {
            // cout << "[" << l << " " << r << " " << s << " " << t << " " << su[id] << "]" << endl;
            return su[id];
        }
        dn(id);
        int res = 0;
        if (l <= mid) res += gsu(lc, s, mid, l, r);
        if (r >= mid + 1) res += gsu(rc, mid + 1, t, l, r);
        return res;
    }
    #undef lc
    #undef rc
    #undef mid
};

SGT tr;

// int sto[N];

bool failed[N];

inline void solve() {
    cin >> n >> q;
    // for (int i = 1; i <= n; i++) su[i] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        // sto[i] = a[i];
        // su[i] = su[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }

    // for (int i = 1; i <= q; i++) {
    //     for (int i = 1; i <= n; i++) {
    //         a[i] = sto[i];
    //     }
    //     int b, y, r; cin >> b >> y >> r;
    //     int curdir = 1;
    //     int failcnt = 0;
    //     while (r > 0) {
    //         if (curdir == 1) {
    //             int startbefore = loca(y);
    //             if (x[startbefore] == y) {
    //                 startbefore = y + 1;
    //                 r--;
    //             }
    //             if (y + r < x[startbefore]) break;
    //             r -= absn(y - x[startbefore]);
    //             y = x[startbefore];
    //             if (b >= a[startbefore]) {
    //                 b += a[startbefore];
    //                 a[startbefore] = 0;
    //             } else {
    //                 failcnt++;
    //                 if (failcnt)
    //                 curdir = -1;
    //             }
    //         } else {
    //             int startbefore = loca(y);
    //             int tar = startbefore - 1;
    //             if (y - r > x[tar]) break;
    //             r -= absn(y - x[tar]);
    //             y = x[tar];
    //             if (b >= a[tar]) {
    //                 b += a[tar];
    //                 a[tar] = 0;
    //             } else {
    //                 failcnt++;
    //                 if (failcnt)
    //                 curdir = 1;
    //             }
    //         }
            
    //     }
    //     cout << b << " ";
    // }
    // cout << "\n";

    // return;

    tr.init(1, 1, n);

    for (int i = 1; i <= q; i++) {
    tr.init(1, 1, n);
        for (int i = 1; i <= n; i++) {
            failed[i] = 0;
        }

        // cout << "#################" << endl;
        int b, y, r; cin >> b >> y >> r;
        const int RIGHT = 1;
        const int LEFT = -1;
        int curtime = 0;
        int curpos = y;
        int curdir = RIGHT;
        int power = b;
        int failcnt = 0;
        while (r > curtime) {
            // cout << "%%" << curtime << " " << curpos << endl;
            int lefttime = r - curtime;
            int maxreach = curpos + lefttime * curdir;
            int startbefore = loca(curpos + curdir);
            int endbefore = loca(maxreach);
            if (curdir == RIGHT && startbefore == n + 1) {
                curtime = r;
                break;
            }
            if (curdir == LEFT && startbefore == 1) {
                curtime = r;
                break;
            }
            if (startbefore == endbefore) {
                curtime = r;
                break;
            }

            // cout << "POS: " << curpos << endl;
            // cout << "TIM: " << curtime << endl;
            // cout << "DIR: " << curdir << endl;
            // cout << startbefore << " " << endbefore << endl;
            // cout << "FAIL: " << failcnt << endl;
            // cout << "pow: " << power << endl;
            if (curdir == RIGHT) {
                if (x[endbefore] == maxreach && endbefore <= n) endbefore++;
                int block = tr.getl(1, 1, n, startbefore, endbefore - 1, power);
                int curstand = block;
                if (!block) curstand = endbefore - 1;
                int jouradd = tr.gsu(1, 1, n, startbefore, curstand - 1);
                power += jouradd;
                curtime += absn(curpos - x[curstand]);
                curpos = x[curstand];
                tr.zero(1, 1, n, startbefore, curstand - 1);
                // cout << "$";
                // cout << curstand << " " << tr.gsu(1, 1, n, curstand, curstand) << endl;
                if (power >= tr.gsu(1, 1, n, curstand, curstand)) {
                    power += tr.gsu(1, 1, n, curstand, curstand);
                    // cout << curpos << " " << power << endl;
                    tr.zero(1, 1, n, curstand, curstand);
                    failcnt = 0;
                    if (curtime < r) {
                        curpos++;
                        curtime++;
                    }
                } else {
                    if (failed[curstand]) break;
                    failed[curstand] = 1;
                    failcnt++;
                    if (failcnt >= 2) break;
                    if (curtime < r) {
                        curpos--;
                        curtime++;
                    }
                    curdir = LEFT;
                }
            } else {
                if (x[startbefore] == curpos && startbefore <= n) startbefore++;
                int block = tr.getr(1, 1, n, endbefore, startbefore - 1, power);
                int curstand = block;
                // cout << block << endl;
                if (!block) curstand = endbefore;
                int jouradd = tr.gsu(1, 1, n, curstand + 1, startbefore - 1);
                power += jouradd;
                curtime += absn(curpos - x[curstand]);
                curpos = x[curstand];
                tr.zero(1, 1, n, curstand + 1, startbefore - 1);
                if (power >= tr.gsu(1, 1, n, curstand, curstand)) {
                    power += tr.gsu(1, 1, n, curstand, curstand);
                    tr.zero(1, 1, n, curstand, curstand);
                    failcnt = 0;
                    if (curtime < r) {
                        curpos--;
                        curtime++;
                    }
                } else {
                    if (failed[curstand]) break;
                    failed[curstand] = 1;
                    failcnt++;
                    if (failcnt >= 2) break;
                    if (curtime < r) {
                        curpos++;
                        curtime++;
                    }
                    curdir = RIGHT;
                }
            }
        }
        cout << power << " ";
    }
    cout << "\n";
}



signed main() {
    int c, t; cin >> c >> t;
    while (t--) {
        solve();
    }
}