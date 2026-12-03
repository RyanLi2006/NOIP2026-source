#include <iostream>

#include <algorithm>

#include <cstdio>

#include <string>

#include <vector>

#include <stack>

#include <queue>

#include <cstring>

#include <cassert>

#include <set>

#include <map>

#include <unordered_map>

#include <random>

using namespace std;



#define OJ



#define rep(i, l, r) for (int (i) = (l); (i) <= (r); ++(i))

#define per(i, r, l) for (int (i) = (r); (i) >= (l); --(i))



typedef long long ll;

typedef unsigned long long ull;



constexpr int inf_int = 0x3f3f3f3f;

constexpr ll inf_ll = 0x3f3f3f3f3f3f3f3fLL;



constexpr int maxn = 500010, maxq = 500010, mlg = 21;



int n, q;

ll a[maxn], x[maxn], b[maxn], c[maxn];

ll pres[maxn];

int rig[mlg][maxn], lft[mlg][maxn];



signed main() {

#ifdef OJ

    freopen("brave.in", "r", stdin);

    freopen("brave.out", "w", stdout);

#else

    // freopen("brave2.in", "r", stdin);

    // freopen("brave2.out", "w", stdout);

#endif

    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);



    int C, T;

    cin >> C >> T;

    rep (idt, 1, T) {

        cin >> n >> q;

        rep (i, 1, n) cin >> a[i];

        rep (i, 1, n) cin >> x[i];



        rep (i, 1, n) pres[i] = pres[i - 1] + a[i];

        rep (i, 1, n) b[i] = a[i] - pres[i - 1];

        rep (i, 1, n) c[i] = a[i] + pres[i];



        stack<int> stk;

        rep (i, 1, n) {

            while (!stk.empty() && b[stk.top()] < b[i])

                rig[0][stk.top()] = i, stk.pop();

            stk.push(i);

        }

        while (!stk.empty()) rig[0][stk.top()] = n + 1, stk.pop();



        per (i, n, 1) {

            while (!stk.empty() && c[stk.top()] < c[i])

                lft[0][stk.top()] = i, stk.pop();

            stk.push(i);

        }

        while (!stk.empty()) lft[0][stk.top()] = 0, stk.pop();



        rig[0][n + 1] = n + 1, lft[0][0] = 0;



        for (int k = 1; k < mlg; ++k) rep (i, 0, n + 1) rig[k][i] = rig[k - 1][rig[k - 1][i]];

        for (int k = 1; k < mlg; ++k) rep (i, 0, n + 1) lft[k][i] = lft[k - 1][lft[k - 1][i]];



        // if (idt == 29959) {

        //     cout << n << ' ' << q << '\n';

        //     rep (i, 1, n) cout << a[i] << ' ';

        //     cout << '\n';

        //     rep (i, 1, n) cout << x[i] << ' ';

        //     cout << '\n';

        // }



        rep (idq, 1, q) {

            ll init, pos, tm;

            cin >> init >> pos >> tm;

            // if (idt != 29959) continue;

            // cout << '\n' << init << ' ' << pos << ' ' << tm << ' ';



            ll att = init;

            ll l = pos, r = pos;

            bool dir = 1;

            

            bool met_1 = false;

            ll lst_l = 0, lst_r = 0;



            while (true) {

                // cerr << idt << ' ' << idq << '\n';

                if (dir) {

                    if (met_1) {

                        if (l == lst_l && r == lst_r)

                            break;

                        lst_l = l, lst_r = r;

                    } else {

                        met_1 = true;

                        lst_l = l, lst_r = r;

                    }



                    int nxt_mons = lower_bound(x + 1, x + n + 1, r) - x;

                    int cur = nxt_mons;

                    for (int k = mlg - 1; ~k; --k)

                        if (rig[k][cur] <= n && a[rig[k][cur]] <= att + pres[rig[k][cur] - 1] - pres[nxt_mons - 1])

                            cur = rig[k][cur];

                    int nxt_ge = (cur == nxt_mons && a[cur] > att ? cur : rig[0][cur]);

                    // cerr << l << ',' << r << ' ' << att << ' ' << tm << ' ' << dir << '\n';

                    // cerr << nxt_mons << ' ' << cur << ' ' << nxt_ge << '\n';



                    if (nxt_ge == n + 1 || x[nxt_ge] - r > tm) {

                        int end = upper_bound(x + 1, x + n + 1, r + tm) - x - 1;

                        // assert(end < nxt_ge);

                        att += pres[end] - pres[nxt_mons - 1];

                        break;

                    } else {

                        tm -= x[nxt_ge] - r;

                        r = x[nxt_ge];

                        att += pres[nxt_ge - 1] - pres[nxt_mons - 1];

                        if (tm < r - l)

                            break;

                        else

                            tm -= r - l;

                        dir ^= 1;

                    }

                } else {

                    int lst_mons = upper_bound(x + 1, x + n + 1, l) - x - 1;

                    int cur = lst_mons;

                    for (int k = mlg - 1; ~k; --k)

                        if (lft[k][cur] >= 1 && a[lft[k][cur]] <= att + pres[lst_mons] - pres[lft[k][cur]])

                            cur = lft[k][cur];

                    int lst_ge = (cur == lst_mons && a[cur] > att ? cur : lft[0][cur]);

                    // if (l == -1 && r == 0 && att == 1) cerr << a[lft[0][cur]] << ' ' << att << ' ' << pres[lst_mons] << ' ' << pres[lft[0][cur]] << '\n';

                    // cerr << l << ',' << r << ' ' << att << ' ' << tm << ' ' << dir << '\n';

                    // cerr << lst_mons << ' ' << cur << ' ' << lst_ge << '\n';



                    if (lst_ge == 0 || l - x[lst_ge] > tm) {

                        int end = lower_bound(x + 1, x + n + 1, l - tm) - x;

                        // assert(end > lst_ge);

                        att += pres[lst_mons] - pres[end - 1];

                        break;

                    } else {

                        tm -= l - x[lst_ge];

                        l = x[lst_ge];

                        att += pres[lst_mons] - pres[lst_ge];

                        if (tm < r - l)

                            break;

                        else

                            tm -= r - l;

                        dir ^= 1;

                    }

                }

            }



            cout << att << ' ';

        }

        cout << '\n';

    }



    return 0;

}


