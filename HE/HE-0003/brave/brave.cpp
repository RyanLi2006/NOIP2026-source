#include <algorithm>
#include <iostream>
#include <cstring>
#include <vector>

using namespace std;

#define int long long

const int N = 5e5 + 10;

int st[20][N], n, q, _st[20][N];
int lg[N], a[N], x[N], s[N];

void Build()
{
    for (int i = 1; i <= n; i++) st[0][i] = s[i - 1] - a[i];
    for (int i = 1; i <= n; i++) _st[0][i] = -s[i] - a[i];
    for (int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
    for (int i = 1; i < 20; i++)
    {
        for (int j = 1; j + (1 << i) - 1 <= n; j++)
        {
            st[i][j] = min(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
            _st[i][j] = min(_st[i - 1][j], _st[i - 1][j + (1 << (i - 1))]);
        }
    }
}

int Query(int l, int r)
{
    int k = lg[r - l + 1];
    return min(st[k][l], st[k][r - (1 << k) + 1]);
}

int _Query(int l, int r)
{
    int k = lg[r - l + 1];
    return min(_st[k][l], _st[k][r - (1 << k) + 1]);
}

signed main()
{
    freopen("data.in", "r", stdin); freopen("data.out", "w", stdout);
    freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

    int c, T; cin >> c >> T;
    for (int awa = 1; awa <= T; awa++)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        x[n + 1] = x[n], x[0] = x[1];
        Build();
        for (int i = 1; i <= q; i++)
        {
            int t, y, k; cin >> t >> y >> k;
            int l = lower_bound(x + 1, x + 1 + n, y) - x - 1, r = y, o = 1, ar = 0;
            bool ax = 0, ay = 0;
            while (1)
            {
                if (o)
                {
                    if (!ar)
                    {
                        int c = lower_bound(x + 1, x + 1 + n, r) - x;
                        if (k < x[c] - r) break;
                        k -= x[c] - r, r = c, ar = 1;
                    }
                    int L = r, R = n, pos = n + 1;
                    while (L <= R)
                    {
                        int mid = (L + R) >> 1;
                        if (Query(r, mid) - s[r - 1] + t < 0) pos = mid, R = mid - 1;
                        else L = mid + 1;
                    }
                    if (k < x[pos] - x[r])
                    {
                        int _pos = upper_bound(x + 1, x + 1 + n, x[r] + k) - x - 1;
                        t += s[_pos] - s[r - 1];
                        if (_pos == pos) t -= a[pos];
                        break;
                    }
                    t += s[pos - 1] - s[r - 1];
                    if (pos == r) ax = 1;
                    else ax = 0;
                    k -= x[pos] - x[r], r = pos;
                    if (pos == n + 1) break;
                }
                else
                {
                    int L = 1, R = l, pos = 0;
                    while (L <= R)
                    {
                        int mid = (L + R) >> 1;
                        if (_Query(mid, l) + s[l] + t < 0) pos = mid, L = mid + 1;
                        else R = mid - 1;
                    }
                    if (k < x[l] - x[pos])
                    {
                        int _pos = lower_bound(x + 1, x + 1 + n, x[l] - k) - x;
                        t += s[l] - s[_pos - 1];
                        if (_pos == pos) t -= a[pos];
                        break;
                    }
                    t += s[l] - s[pos];
                    if (pos == l) ay = 1;
                    else ay = 0;
                    k -= x[l] - x[pos], l = pos;
                    if (pos == 0) break;
                }
                if (ax && ay) break;
                if (k < x[r] - x[l]) break;
                k -= x[r] - x[l];
                o ^= 1;
            }
            cout << t << ' ';
        }
        cout << '\n';
    }

    return 0;
}