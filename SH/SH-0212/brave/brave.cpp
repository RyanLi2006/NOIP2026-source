#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
const int INF = 0x3F3F'3F3F;
int c, T;

int n, q, a[N], x[N], sa[N];
struct QUERY
{
    int idx, b, y, ans;
    ll r;
} qs[N];

int fcnt, fa[N], fx[N], fi[N], bcnt, ba[N], bx[N], bi[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> T;
    while (T-- > 0)
    {
        fcnt = bcnt = 0;

        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i], sa[i] = sa[i - 1] + a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int i = 1; i <= q; i++)
            cin >> qs[i].b >> qs[i].y >> qs[i].r, qs[i].idx = i;
        // sort(&qs[1], &qs[q],
        //      [](QUERY a, QUERY b)
        //      {
        //          if (a.y != b.y)
        //              return a.y < b.y;
        //          return a.r < b.r;
        //      });
        a[0] = INF;
        a[n + 1] = INF;

        int flst = 1;
        for (int i = 1; i <= n + 1; i++)
        {
            if (a[i] > a[i - 1] * 2)
            {
                // cout << flst << "~" << i - 1 << endl;
                fcnt++, fa[fcnt] = sa[i - 1] - sa[flst - 1], fx[fcnt] = x[i - 1], fi[fcnt] = i - 1;
                flst = i;
            }
        }
        // for (int i = 1; i <= fcnt; i++)
        //     cout << fa[i] << " " << fx[i] << "  ";
        // cout << endl;

        int blst = n;
        for (int i = n; i >= 0; i--)
        {
            if (a[i] > a[i + 1] * 2)
            {
                // cout << blst << "~" << i + 1 << endl;
                bcnt++, ba[bcnt] = sa[blst] - sa[i], bx[bcnt] = -x[i + 1], bi[bcnt] = i + 1;
                blst = i;
            }
        }
        // for (int i = 1; i <= bcnt; i++)
        //     cout << ba[i] << " " << bx[i] << "  ";
        // cout << endl;

        x[0] = -INF;
        x[n + 1] = INF;

        for (int i = 1; i <= q; i++)
        {
            int dir = 1, y = qs[i].y, b = qs[i].b, r = qs[i].r;

            auto add_between = [&b, &dir](int start, int end)
            {
                if (dir == 1)
                {
                    if (end < start)
                        return;
                    int fm = upper_bound(&x[0], &x[n + 2], start) - &x[0];
                    int lm = upper_bound(&x[0], &x[n + 2], end) - &x[0] - 1;
                    b += sa[lm] - sa[fm - 1];
                }
                else
                {
                    if (end > start)
                        return;
                    int fm = lower_bound(&x[0], &x[n + 2], start) - &x[0] - 1;
                    int lm = lower_bound(&x[0], &x[n + 2], end) - &x[0];
                    b += sa[fm] - sa[lm - 1];
                }
            };

            int mon = upper_bound(&x[1], &x[n], y) - &x[0];
            if (b < a[mon])
                dir = -dir, r -= (x[mon] - y) * 2, y = -y;
            if (mon > 1 && b < a[mon - 1])
            {
                qs[i].ans = b;
                continue;
            }

            int lst1 = INF, lst2 = INF;

            while (true)
            {
                if (y == lst1)
                {
                    qs[i].ans = b;
                    break;
                }
                lst1 = lst2;
                lst2 = y;

                int mon = upper_bound(&x[0], &x[n + 1], y) - &x[0];
                if (b < a[mon] && b < a[mon - 1])
                {
                    qs[i].ans = b;
                    break;
                }

                if (r <= 0)
                {
                    qs[i].ans = b;
                    break;
                }

                if (dir == 1)
                {
                    int s = upper_bound(&fx[1], &fx[fcnt], y) - &fx[0];
                    if (fx[s] - y > r)
                    {
                        add_between(y, y + r);
                        qs[i].ans = b;
                        break;
                    }
                    add_between(y, fx[s]), y = fx[s];
                    if (y >= x[n])
                    {
                        qs[i].ans = b;
                        break;
                    }
                    // int pos = lower_bound(&fx[s], &fx[fcnt], b) - &fx[0];
                    // y = fx[pos], b += fa[pos];
                }
                else
                {
                    int s = upper_bound(&bx[1], &bx[bcnt], y) - &bx[0];
                    if (bx[s] - y > r)
                    {
                        add_between(y, y - r);
                        qs[i].ans = b;
                    }

                    add_between(-y, -bx[s]), y = bx[s];
                    if (y >= -x[1])
                    {
                        qs[i].ans = b;
                        break;
                    }
                    // int pos = lower_bound(&bx[s], &bx[fcnt], b) - &bx[0];
                    // y = bx[pos], b += ba[pos];
                }
                dir = -dir, y = -y;
            }
        }

        sort(&qs[1], &qs[q], [](QUERY a, QUERY b)
             { return a.idx < b.idx; });
        for (int i = 1; i <= q; i++)
            cout << qs[i].ans << " \n"[i == q];

        // cout << endl;
    }
    return 0;
}
