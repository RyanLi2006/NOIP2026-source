#include <bits/stdc++.h>
#define AC 0
#define Trans 99
#define MtF 99
#define mid ((l + r) >> 1)
using namespace std;
using ll = long long;

const int N = 5e5 + MtF + Trans;

struct M{
    int hp, x;
    M() : hp(0), x(0) {}
	M(int hp, int x) : hp(hp), x(x) {}
    bool operator<(const M& other) const {
        return x < other.x;
    }
} a[N];

int find(int l, int r, int x) {
	// cout << l << "~" << r <<" <- " << x << '\n';
    if (x > a[r].x) return r + 1;
    if (l == r) return l;
    if (x <= a[mid].x) {
        return find(l, mid, x);
    } else {
        return find(mid + 1, r, x);
    }
}

ll s[N], helperf[N], helperr[N], sti[N];
// int STf[N][20], STr[N][20];

int main() {
    ios::sync_with_stdio(0);
    cin.tie();

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i].hp;
        }
        for (int i = 1; i <= n; ++i) {
            cin >> a[i].x;
        }
        sort(a + 1, a + n + 1);
        for (int i = 1; i <= n; ++i) {
            s[i] = s[i - 1] + a[i].hp;
        }
        for (int i = 1; i <= n; ++i) {
            helperf[i] = a[i].hp - s[i - 1];
            helperr[i] = a[i].hp - (s[n] - s[i]);
        }
        if (c <= 25){
            for (int i = 1; i <= m; ++i) {
                int e, pos, time;
                cin >> e >> pos >> time;

                int nxt = find(1, n, pos);
                int f1 = nxt, r1 = nxt - 1;
                
                if (nxt > n || (nxt == 1 && e < a[1].hp) || (e < a[f1].hp && e < a[r1].hp)) {
                    cout << e << ' ';
                    continue;
                }

                bool isf = true;
                while (time > 0) {
                    if (isf) {
                        if (f1 > n) {
                            time = 0;
                            break;
                        }
                        while (true) {
                            int cost = a[f1].x - pos;
                            if (cost <= time) {
                                time -= cost;
                                if (e >= a[f1].hp) {
                                    pos = a[f1].x;
                                    //cout << "got M" << f1 << "'s  " << e << "->" << e + a[f1].hp << "(+" << a[f1].hp << ")\n";
                                    e += a[f1++].hp; 
                                    if (f1 > n) {
                                        time = 0;
                                        break;
                                    }
                                } else {
                                    isf = false;
                                    break;
                                }
                            } else {
                                time = 0;
                                break;
                            }
                        }
                    } else {
                        if (r1 < 1) {
                            time = 0;
                            break;
                        }
                        while (true) {
                            int cost = pos - a[r1].x;
                            if (cost <= time) {
                                time -= cost;
                                if (e >= a[r1].hp) {
                                    pos = a[r1].x;
                                    //cout << "got M" << r1 << "'s  " << e << "->" << e + a[r1].hp << "(+" << a[r1].hp << ")\n";
                                    e += a[r1--].hp;
                                    if (r1 < 1) {
                                        time = 0;
                                        break;
                                    }
                                } else {
                                    isf = true;
                                    break;
                                }
                            } else {
                                time = 0;
                                break;
                            }
                        }
                    }
                }
                cout << e << ' ';
            }
        } 
        // else {
        //     for (int len = 1, i = 0; len <= n; len *= 2, ++i) {
        //         for (int j = 1; j + len - 1 <= n; j++) {
        //             if(len == 1) {
        //                 ST[j][i] = helperf[j];
        //             } else {
        //                 ST[j][i] = max(ST[j][i - 1], ST[j + len][i - 1]);
        //             }
        //         }
        //     }
            
        //     for (int i = 1; i <= m; ++i) {
        //         int e, pos, time;
        //         cin >> e >> pos >> time;

        //         int nxt = find(1, n, pos);
        //         int f1 = nxt, r1 = nxt - 1;
                
        //         if (nxt > n || (nxt == 1 && e < a[1].hp) || (e < a[f1].hp && e < a[r1].hp)) {
        //             cout << e << ' ';
        //             continue;
        //         }
                
        //         bool isf = true;
        //         while (time > 0) {
        //             if (isf) {
        //                 auto it = upper_bound(sti + f1, sti + n + 1, pos + time);
        //                 int reachti = it - sti;
        //                 it = upper_bound(helperf + f1, helperf + n + 1, e - s[f1 - 1]);
        //                 int reache = it - helperf;
        //                 if (reachti >= n && reache >= n) {
        //                     cout << e + s[n] - s[f1 - 1] << ' ';
        //                     break;
        //                 }
        //                 if (reachti <= n) {
        //                     cout << e + s[max(reache)]
        //                 }
        //             }
        //         }

        // 	}

        // }
        cout << '\n';
    }

    return 0;
}
