#include <bits/stdc++.h>
using namespace std;
int c, t, n, q, check[500100];
struct node
{
    int a, x;
}m[500100];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> m[i].a;
        for (int i = 1; i <= n; i++) cin >> m[i].x;
        int y;
        long long r, b;
        while (q--)
        {
            cin >> b >> y >> r;
            if (y > m[n].x)
            {
                cout << b << " ";
                continue;
            }
            int start, fail = 0, face = 1;
            for (int i = 1; i <= n; i++)
            {
                if (m[i].x >= y)
                {
                    start = i;
                    break;
                }
            }
            for (int i = 1; i <= n; i++) check[i] = 0;
            while (fail < 2 && start <= n && start > 0)
            {
                if (abs(m[start].x - y) > r) break;
                r -= abs(m[start].x - y);
                y = m[start].x;
                if (m[start].a > b)
                {
                    face = -face;
                    fail++;
                }
                else if (check[start] == 0)
                {
                    fail = 0;
                    b += m[start].a;
                    check[start] = 1;
                }
                start += face;
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
