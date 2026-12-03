#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define ull unsigned long long
using namespace std;
namespace usr
{
    const ll N = 5e5 + 5;
    array<ll, 2> arr[N];
    ll a[N], x[N], ls[N], rs[N], pre[N];
    ll n, q;
    void del(ll x)
    {
        rs[ls[x]] = rs[x];
        ls[rs[x]] = ls[x];
    }
    void solve(ll cas)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++)
        {
            cin >> x[i];
        }
        if (cas <= 9) // nq模拟
        {
            while (q--)
            {
                ll b, y, r, now = 0;
                cin >> b >> y >> r;
                for (int i = 1; i <= n; i++)
                {
                    if (y >= x[i]) now = i;
                    ls[i] = i - 1;
                    rs[i] = i + 1;
                }
                now++;
                r -= x[now] - y;
                y = x[now];
                ls[n + 1] = n;
                rs[0] = 1;
                bool flg = 0, fx = 0; // 0右1左
                while (now != 0 && now != n + 1 && r >= 0)
                {
                    // cout << now << ' ';
                    if (b >= a[now])
                    {
                        flg = 0;
                        b += a[now];
                        del(now);
                    }
                    else
                    {
                        if (flg) break ;
                        flg = 1;
                        fx = !fx;
                    }
                    if (fx)
                    {
                        now = ls[now];
                    }
                    else
                    {
                        now = rs[now];
                    }
                    r -= abs(x[now] - y);
                    y = x[now];
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
        else if (cas <= 12) // 性质B及时跳
        {
            for (int i = 1; i <= n; i++)
            {
                pre[i] = pre[i - 1] + a[i];
            }
            while (q--)
            {
                ll b, y, r, now = 0;
                cin >> b >> y >> r;
                // for (int i = 1; i <= n; i++)
                // {
                //     if (y >= x[i]) now = i;
                //     ls[i] = i - 1;
                //     rs[i] = i + 1;
                // }
                now = upper_bound(x + 1, x + n + 1, y) - x;
                r -= x[now] - y;
                y = x[now];
                for (int i = max(1ll, now - 40); i <= min(n, now + 40); i++)
                {
                    ls[i] = i - 1;
                    rs[i] = i + 1;
                }
                ls[n + 1] = n;
                rs[0] = 1;
                bool flg = 0, fx = 0; // 0右1左
                while (now != 0 && now != n + 1 && r >= 0 && b <= 30)
                {
                    // cout << now << ' ';
                    if (b >= a[now])
                    {
                        flg = 0;
                        b += a[now];
                        del(now);
                    }
                    else
                    {
                        if (flg) break ;
                        flg = 1;
                        fx = !fx;
                    }
                    if (fx)
                    {
                        now = ls[now];
                    }
                    else
                    {
                        now = rs[now];
                    }
                    r -= abs(x[now] - y);
                    y = x[now];
                }
                if (now == 0 || now == n + 1 || r < 0 || b < a[now])
                {
                    cout << b << ' ';
                    continue ;
                }
                // 处理剩下部分
                if (!fx) // 向右
                {
                    ll L = now + 1, R = n, mid;
                    while (L <= R)
                    {
                        mid = (L + R) >> 1;
                        if (x[mid] - x[now] <= r)
                        {
                            L = mid + 1;
                        }
                        else
                        {
                            R = mid - 1;
                        }
                    }
                    b += pre[R] - pre[now - 1];
                }
                else
                {
                    ll L = 1, R = now - 1, mid;
                    while (L <= R)
                    {
                        mid = (L + R) >> 1;
                        if (x[now] - x[mid] <= r)
                        {
                            R = mid - 1;
                        }
                        else
                        {
                            L = mid + 1;
                        }
                    }
                    b += pre[now] - pre[L - 1];
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
        else if (cas <= 17)
        {
            arr[0][0] = 0;
            for (int i = 1; i <= n; i++)
            {
                arr[i][0] = max(arr[i - 1][0], a[i] - pre[i - 1]);
                arr[i][1] = x[i];
                pre[i] = pre[i - 1] + a[i];
            }
            while (q--)
            {
                ll b, y, r;
                cin >> b >> y >> r;
                ll k = lower_bound(arr + 1, arr + n + 1, array<ll, 2>{b + 1, INT_MIN}) - arr - 1;
                k = min(k, upper_bound(x + 1, x + n + 1, y + r) - x - 1ll);
                cout << pre[k] + b << ' ';
            }
            cout << '\n';
        }
    }
    void main()
    {
        freopen("brave.in", "r", stdin);
        freopen("brave.out", "w", stdout);
        ios::sync_with_stdio(0);
        cin.tie(0); cout.tie(0);

        ll T = 1, cas = 0;
        cin >> cas;
        cin >> T;
        while (T--) solve(cas);
    }
};
int main()
{
    usr::main();
    return 0;
}