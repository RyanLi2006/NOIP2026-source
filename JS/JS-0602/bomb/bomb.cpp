#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
vector<int> v[N];
int a[N], b[N];
bool cmp(int x, int y) { return x > y; }
signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i] >> b[i];
        sort(a + 1, a + n + 1, cmp);
        b[0] = 0;
        for (int i = 1; i <= n; i++)
            b[i] = b[i - 1] + a[i];
        for (int i = 1; i < n; i++)
        {
            int x, y;
            cin >> x >> y;
            v[x].push_back(y);
            v[y].push_back(x);
        }
        while (q--)
        {
            int w, r;
            cin >> w >> r;
            cout << a[w + 1] << " ";
        }
    }
    return 0;
}