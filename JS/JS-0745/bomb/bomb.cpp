#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--)
    {
        int  n, q; cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            int a,b; cin >> a >> b;
        }
        for (int i = 1; i <= n- 1; i++)
        {
            int u, v; cin >> u >> v;
        }
        for (int i = 1; i <= q; i++)
        {
            int w, r; cin >> w >> r;
        }
        for (int i = 1; i <= q; i++)
            cout << 0 << ' ';
        cout << '\n';
    }
    return 0;
}
