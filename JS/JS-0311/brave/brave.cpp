#include <bits/stdc++.h>
#include <bits/extc++.h>
#define int long long
using namespace std;
using namespace __gnu_pbds;

int c, T;

namespace Solution
{
    const int N = 5e5 + 5, Q = 5e5 + 5;
    int n, q;
    int a[N];
    int x[N];

    void Solve()
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int _ = 1; _ <= q; _++)
        {
            int b, y, r;
            cin >> b >> y >> r;
            bool flag = true;
            int now_pos = lower_bound(x + 1, x + n + 1, y) - x - 1;
            int lptr, rptr;
            lptr = rptr = now_pos;
            int face = 1;
            while (true)
            {
                if (face == 1)
                {
                    if (rptr == n)
                        break;
                    if (flag = true)
                        r -= x[rptr + 1] - y, flag = false;
                    else
                        r -= x[rptr + 1] - x[now_pos];
                    rptr++;
                    now_pos = rptr;
                }
                else
                {
                    if (lptr == 1)
                        break;
                    r -= x[now_pos] - x[lptr - 1];
                    lptr--;
                    now_pos = lptr;
                }

                if (a[now_pos] <= b)
                {
                    b += a[now_pos];
                }
                else
                {
                    face *= -1;
                }
            }
            cout << b << ' ';
        }
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
#ifndef LOCAL
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
#endif
    cin >> c >> T;
    for (int I = 1; I <= T; I++)
        Solution::Solve(), std::cout << '\n';
    return 0;
}
