# include <bits/stdc++.h>
# define int long long
using namespace std;

using ll = long long;
using ld = long double;

static const int N = 1e6 + 5;
ll c, T, n, q, b, y, t, cnt[N];
struct node { ll w, ps; } a[N];
int id = 0;

inline void solve1 ()
{
    while (q --)
    {
        cin >> b >> y >> t; id = 0;
        for (int i = 1; i <= n; i++) { cnt[i] = 0; }
        int st = 1, l = 1, r = n, rer = 0;
        while (l <= r) { int mid = (l + r) >> 1; if (a[mid].ps < y) { rer = mid; l = mid + 1; } else { r = mid - 1; } }
        l = rer; r = rer + 1;
        while (t > 0)
        {
            id ++;
            if (st)
            {
                if (r > n) { break ; }
                t -= (a[r].ps - y);
                y = a[r].ps;
                if (t < 0) { break ; }
                if (a[r].w <= b)
                {
                    b += a[r].w;
                    r ++;
                }
                else
                {
                    st = 0;
                    if (cnt[r] == id - 2 && cnt[l] == id - 1 && l)
                    {
                        break ;
                    }
                    cnt[r] = id;
                    continue ;
                }
            }
            else
            {
                if (!l) { break ; }
                t -= (y - a[l].ps);
                y = a[l].ps;
                if (t < 0) { break ; }
                if (a[l].w <= b)
                {
                    b += a[l].w;
                    l --;
                }
                else
                {
                    st = 1;
                    if (cnt[l] == id - 2 && cnt[r] == id - 1 && r <= n)
                    {
                        break ;
                    }
                    cnt[l] = id;
                    continue ;
                }
            }
        } 
        cout << b << " ";
    }
    cout << "\n";
}

inline void solve ()
{
    cin >> n >> q; 
    for (int i = 1; i <= n; i++) { cin >> a[i].w; }
    for (int i = 1; i <= n; i++) { cin >> a[i].ps; }
    solve1 ();
}

signed main ()
{
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (nullptr), cout.tie (nullptr);

    cin >> c >> T;
    while (T --)
    {
        solve ();
    }

    return 0;
}