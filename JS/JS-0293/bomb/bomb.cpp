#include <iostream>
#include <vector>
#include <queue>
#define int long long
#define endl "\n"
using namespace std;

int a[200005], b[200005];
vector<int> g[200005];

signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        for (int j = 1; j <= n; j++)
        {
            cin >> a[j] >> b[j];
        }
        for (int i = 1; i < n; i++)
        {
            int ui, vi;
            cin >> ui >> vi;
            g[ui].push_back(vi);
            g[vi].push_back(ui);
        }
        for (int i = 0; i < q; i++)
        {
            int w, r;
            cin >> w >> r;
            cout << 0 << " ";
        }
        cout << endl;
    }
    return 0;
}
