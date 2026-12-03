#include <iostream>
using namespace std;

struct stu
{
    long long id1, nx1, id2, nx2;
}g[500010];
long long a[500010], x[500010], s[500010], f[500010];


int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0), cout.tie(0);
    int c, t, n, q;
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        x[0] = -1e18, x[n + 1] = 1e18;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
            f[i] = max(f[i - 1], a[i] - s[i - 1]);
            g[i].id1 = g[i].id2 = 0;
        }
        for (int i = 1; i <= n; i++)
        {
            cin >> x[i];
        }
        g[0].id1 = g[0].id2 = 0;
        for (int i = 1; i <= q; i++)
        {
            long long b, y, r, id;
            bool flag = true;
            cin >> b >> y >> r;
            if (c >= 15 && c <= 17)
            {
                int lt1 = 0, rt1 = n, lt2 = 0, rt2 = n;
                while (lt1 < rt1)
                {
                    int mid = (lt1 + rt1 + 1) / 2;
                    if (b < f[mid])  rt1 = mid - 1;
                    else  lt1 = mid;
                }
                while (lt2 < rt2)
                {
                    int mid = (lt2 + rt2 + 1) / 2;
                    if (r < x[mid] - y)  rt2 = mid - 1;
                    else  lt2 = mid;
                }
                cout << b + s[min(lt1, lt2)] << " ";
                continue;
            }
            if (y > x[n])
            {
                cout << b << " ";
                continue;
            }
            int lt = 1, rt = n;
            while (lt < rt)
            {
                int mid = (lt + rt) / 2;
                if (y <= x[mid])  rt = mid;
                else  lt = mid + 1;
            }
            id = lt - 1, r += y - x[lt - 1];
            while (true)
            {
                if (flag)
                {
                    int rid = (g[id].id1 != i ? id + 1 : g[id].nx1);
                    if (x[rid] - x[id] > r)  break;
                    r -= x[rid] - x[id], id = rid;
                }
                else
                {
                    int lid = (g[id].id2 != i ? id - 1 : g[id].nx2);
                    if (x[id] - x[lid] > r)  break;
                    r -= x[id] - x[lid], id = lid;
                }
                if (b >= a[id])
                {
                    b += a[id];
                    int lid = (g[id].id2 != i ? id - 1 : g[id].nx2), rid = (g[id].id1 != i ? id + 1 : g[id].nx1);
                    g[lid].id1 = i, g[lid].nx1 = rid, g[rid].id2 = i, g[rid].nx2 = lid;
                }
                else
                {
                    int lid = (g[id].id2 != i ? id - 1 : g[id].nx2), rid = (g[id].id1 != i ? id + 1 : g[id].nx1);
                    if (flag && b < a[lid] || !flag && b < a[rid])  break;
                    flag = !flag;
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}