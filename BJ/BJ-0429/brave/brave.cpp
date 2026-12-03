#include <iostream>
#include <cstring>
#include <cstdio>
using namespace std;

long long a[500010], x[500010], s[500010];
bool vis[500010];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while (T--)
    {
        memset(a, 0, sizeof(a));
        memset(x, 0, sizeof(x));
        memset(s, 0, sizeof(s));
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++)
        {
            cin >> x[i];
            if (i > 1)
            {
                s[i - 1] = x[i] - x[i - 1];
            }
        }
        x[0] = -1e9 - 10;
        x[n + 1] = 1e9 + 10;
        while (q--)
        {
            memset(vis, false, sizeof(vis));
            long long b, y, r;
            cin >> b >> y >> r;
            bool flag = false;
            int pos;
            for (int i = 1; i <= n + 1; i++)
            {
                if (y > x[i - 1] && y <= x[i])
                {
                    pos = i;
                    if (r >= x[i] - y)
                    {
                        r -= (x[i] - y);
                        y = x[i];
                        break;
                    }
                    else
                    {
                        cout << b << " ";
                        flag = true;
                        break;
                    }
                }
            }
            if (flag) continue;
            int turn = 1;
            while (r >= 0)
            {
                if (b >= a[pos] && !vis[pos])
                {
                    b += a[pos];
                    //cout << pos << " ";
                    vis[pos] = true;
                }
                else if (b < 1ll * a[pos] && !vis[pos]) turn = -1;
                if (turn == 1)
                {
                    if (pos >= n) break;
                    r -= s[pos];
                    pos++;
                }
                else
                {
                    if (pos <= 1) break;
                    r -= s[pos - 1];
                    pos--;
                }
                //cout << r << endl;
            }
            //cout << endl;
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
