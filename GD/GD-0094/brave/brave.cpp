#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll
#define rd read()
#ifdef QWQ
#define getchar _getchar_nolock
#else
#define getchar getchar_unlocked
#endif
inline int read()
{
    char ch = getchar(), lst = -1;
    while (ch < 48)
    {
        lst = ch, ch = getchar();
    }
    int x = 0;
    while (ch > 32)
    {
        x = x * 10 + ch - 48, ch = getchar();
    }
    return lst == '-' ? -x : x;
}
signed main()
{
    // freopen("brave.in", "r", stdin);
    // freopen("brave.out", "w", stdout);
#ifndef QWQ
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
#endif
    cin.tie(0)->sync_with_stdio(0), cout.setf(ios::fixed), cout.precision(10);

    int c = rd, T = rd;
    for (int Tid = 1; Tid <= T; ++Tid)
    {
        int n = rd, q = rd, V = 0;
        vector<int> a(n + 1), x(n + 2);
        x[0] = -1e18, x[n + 1] = 1e18;
        for (int i = 1; i <= n; ++i)
        {
            a[i] = rd, V = max(V, a[i]);
        }
        for (int i = 1; i <= n; ++i)
        {
            x[i] = rd;
        }
        // if (Tid == 8193)
        // {
        //     cerr << n << ' ' << q << '\n';
        //     for (int i = 1; i <= n; ++i)
        //     {
        //         cerr << a[i] << " \n"[i == n];
        //     }
        //     for (int i = 1; i <= n; ++i)
        //     {
        //         cerr << x[i] << " \n"[i == n];
        //     }
        //     for (int b, y, r, RP = 0; RP < q; ++RP)
        //     {
        //         cin >> b >> y >> r;
        //         cerr << b << ' ' << y << ' ' << r << '\n';
        //     }
        //     return 0;
        // }
        if (n == 1)
        {
            for (int b, y, r, RP = 0; RP < q; ++RP)
            {
                b = rd, y = rd, r = rd;
                if (y > x[1] || x[1] - y > r || b < a[1])
                {
                    cout << b << " \n"[RP == q - 1];
                }
                else
                {
                    cout << b + a[1] << " \n"[RP == q - 1];
                }
            }
            continue;
        }
        vector<int> lg(n + 1);
        for (int i = 2; i <= n; ++i)
        {
            lg[i] = lg[i >> 1] + 1;
        }
        const int LG = lg[n] + 1, LGV = __lg(V) + 1;
        vector<int> sl(n + 1), al(n + 1);
        vector<vector<int>> stl(LG, vector<int>(n + 1));
        for (int i = 1; i <= n; ++i)
        {
            sl[i] = sl[i - 1] + a[i];
            al[i] = a[i] - sl[i - 1];
        }
        vector<int> sr(n + 2), ar(n + 2);
        vector<vector<int>> str(LG, vector<int>(n + 1));
        for (int i = n; i; --i)
        {
            sr[i] = sr[i + 1] + a[i];
            ar[i] = a[i] - sr[i + 1];
        }
        stl[0] = al, str[0] = ar;
        for (int i = 1; i < LG; ++i)
        {
            for (int j = 1; j + (1 << i) - 1 <= n; ++j)
            {
                stl[i][j] = max(stl[i - 1][j], stl[i - 1][j + (1 << (i - 1))]);
                str[i][j] = max(str[i - 1][j], str[i - 1][j + (1 << (i - 1))]);
            }
        }
        auto getl = [&](int i, int j)
        {
            int k = lg[j - i + 1];
            return max(stl[k][i], stl[k][j - (1 << k) + 1]);
        };
        auto getr = [&](int i, int j)
        {
            int k = lg[j - i + 1];
            return max(str[k][i], str[k][j - (1 << k) + 1]);
        };
        auto jumpr = [&](int b, int st, int rst)
        {
            // cerr << "jumpr " << b << ' ' << st << ' ' << rst << ':';
            int mx = st;
            for (int i = lg[max(2LL, n - mx + 1)]; ~i; --i)
            {
                int nx = mx + (1 << i);
                if (nx <= n && b - sl[st - 1] >= getl(mx, nx) && x[nx] - x[st] <= rst)
                {
                    mx = nx;
                }
            }
            // cerr << mx << '\n';
            return mx;
        };
        auto jumpl = [&](int b, int st, int rst)
        {
            // cerr << "jumpl " << b << ' ' << st << ' ' << rst << ':';
            int mx = st;
            for (int i = lg[max(2LL, mx)]; ~i; --i)
            {
                int nx = mx - (1 << i);
                if (nx >= 1 && b - sr[st + 1] >= getr(nx, mx) && x[st] - x[nx] <= rst)
                {
                    mx = nx;
                }
            }
            // cerr << mx << '\n';
            return mx;
        };
        for (int b, y, r, RP = 0; RP < q; ++RP)
        {
            // cin >> b >> y >> r;
            b = rd, y = rd, r = rd;
            int st = lower_bound(x.begin(), x.end(), y) - x.begin();
            if (st > n || r < x[st] - y)
            {
                cout << b << " \n"[RP == q - 1];
                continue;
            }
            r -= x[st] - y;
            int okl = st, okr = st - 1, lstb = -1;
            for (int iter = 0; iter < LGV; ++iter)
            {
                if (lstb == b)
                {
                    break;
                }
                lstb = b;
                if (b >= a[st])
                {
                    int nx = jumpr(b, st, r);
                    if (nx >= n)
                    {
                        b += sl[n] - sl[st - 1];
                        break;
                    }
                    okl = min(okl, st), okr = max(okr, nx);
                    b += sl[nx] - sl[st - 1];
                    r -= x[nx] - x[st];
                    if (r < x[nx + 1] - x[nx] + x[nx + 1] - x[okl - 1])
                    {
                        break;
                    }
                    r -= x[nx + 1] - x[nx] + x[nx + 1] - x[okl - 1];
                    st = okl - 1;
                }
                else
                {
                    if (r < x[st] - x[okl - 1])
                    {
                        break;
                    }
                    r -= x[st] - x[okl - 1];
                    st = okl - 1;
                }
                if (b >= a[st])
                {
                    int nx = jumpl(b, st, r);
                    if (nx <= 1)
                    {
                        b += sr[1] - sr[st + 1];
                        break;
                    }
                    okl = min(okl, nx), okr = max(okr, st);
                    b += sr[nx] - sr[st + 1];
                    r -= x[st] - x[nx];
                    if (r < x[nx] - x[nx - 1] + x[okr + 1] - x[nx - 1])
                    {
                        break;
                    }
                    r -= x[nx] - x[nx - 1] + x[okr + 1] - x[nx - 1];
                    st = okr + 1;
                }
                else
                {
                    if (r < x[okr + 1] - x[st])
                    {
                        break;
                    }
                    r -= x[okr + 1] - x[st];
                    st = okr + 1;
                }
            }
            cout << b << " \n"[RP == q - 1];
        }
    }
    cerr << clock() << '\n';

    const int zc = 325;
    return zc ^ 325;
}
/*
8:53 start
8:56 log V times eat bj<ai
9:04 offline
9:24 shang ce suo
9:55 RE, n = 1
0:02 WA
0:18 OK O(nlognlogV), 76pts, 10 need 5153ms
0:22 AAAAAAA, hungry!!!
0:24 fastread
0:29 slower???
0:35 Linux test
0:36 jump! 76pts
*/