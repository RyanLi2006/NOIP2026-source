#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, t;
int a[N], x[N];
vector<int> pos;
map<int, int> atk;
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        atk.clear();
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++)
        {
            cin >> x[i];
            atk[x[i]] = a[i];
        }
        while (q--)
        {
            pos.clear();
            for (int i = 1; i <= n; i++) pos.push_back(x[i]);
            int b, y, r, dir = 1, cnt = 0;
            cin >> b >> y >> r;
            int p = y, m = 0;
            while (m <= r)
            {
                if (dir == 1)
                {
                    auto it = lower_bound(pos.begin(), pos.end(), p);
                    if (it == pos.end()) break;
                    int np = pos[it - pos.begin()];
                    m += np - p, p = np;
                    if (m > r) break;
                    if (b >= atk[np])
                    {
                        b += atk[np];
                        pos.erase(it);
                    }
                    else
                    {
                        dir = -1;
                        p--, m++, cnt++;
                    }
                }
                else
                {
                    auto it = upper_bound(pos.begin(), pos.end(), p) - 1;
                    if (it == pos.begin() - 1) break;
                    int np = pos[it - pos.begin()];
                    m += p - np, p = np;
                    if (m > r) break;
                    if (b >= atk[np])
                    {
                        b += atk[np];
                        pos.erase(it);
                    }
                    else
                    {
                        dir = 1;
                        p++, m++, cnt++;
                    }
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
