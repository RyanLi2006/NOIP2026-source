#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5+5;
int c, t, n, q, a[N], x[N];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1,y; i <= q; i++)
        {
            bitset<N> vis;
            ll b, r;
            cin >> b >> y >> r;
            int to = 1,fail = 0; //towards
            int pos = upper_bound(x+1, x+n+1, y)-x;
            ll dis = x[pos]-y;
            if (dis>r || pos==n+1)
            {
                cout << b << ' ';
                continue;
            }
            while (r > 0)
            {
                if (fail == 2)
                {
                    cout << b << ' ';
                    break;
                }
                r -= dis;
                y = x[pos];
                //cout<<"r:"<<r<<'\n';
                if (b >= a[pos])
                {
                    if (!vis[pos])
                    {
                        b += a[pos];
                        vis[pos] = 1;
                    }
                }
                else
                {
                    to ^= 1;
                    fail++;
                }
                if (to)
                {
                    pos++;
                    dis = x[pos]-y;
                    if (dis>r || pos==n+1)
                    {
                        cout << b << ' ';
                        break;
                    }
                }
                else
                {
                    pos--;
                    dis = y-x[pos];
                    if (dis>r || pos==0)
                    {
                        cout << b << ' ';
                        break;
                    }
                }
            }
        }
        cout <<'\n';
    }
    return 0;
}
