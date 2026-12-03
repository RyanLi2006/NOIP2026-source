#include <bits/stdc++.h>
using namespace std;
map<long long, long long> mp;
long long a[200005], b[200005];
bool cmmp[200005];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while (T --)
    {
        int n, q;
        cin >> n >> q;
        mp.clear();
        memset(a, 0, sizeof(a));
        memset(b, 0, sizeof(b));
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++)
        {
            cin >> b[i];
            mp[b[i]] = a[i];
        }
        for (int i = 1; i <= q; i++)
        {
            memset(cmmp, 0, sizeof(cmmp));
            long long x, y, r;
            cin >> x >> y >> r;
            long long cmp = 1;
            for (int j = 1; j <= r; j++)
            {
                y += cmp;
                if (mp[y] == 0) continue ;
                if (mp[y] <= x || cmmp[y])
                {
                    x += mp[y];
                    cmmp[y] = 1;
                }
                else
                {
                    cmp = - cmp;
                }
            }
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}
