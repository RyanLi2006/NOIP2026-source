#include <iostream>
#include <algorithm>
#include <vector>
#define int long long
#define endl "\n"
using namespace std;

int a[500005], x[500005];
int pre[500005], presum[500005];
vector<pair<int, int>> query;

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++)
        {
            cin >> x[i];
        }
        for (int i = 1; i <= n; i++)
        {
            pre[i] = max(pre[i - 1], a[i] - presum[i - 1]);
            presum[i] = presum[i - 1] + a[i];
        }
        if (c == 15 || c == 16 || c == 17)
        {
            while (q--)
            {
                int b, y, ri;
                cin >> b >> y >> ri;
                int l = upper_bound(x + 1, x + n + 1, ri + y) - x - 1;
                int r = upper_bound(pre + 1, pre + n + 1, b) - pre - 1;
                int xx = min(l, r);
                cout << presum[xx] + b << " ";
            }
            cout << endl;
            continue;
        }
        while (q--)
        {
            int b, y, ri;
            cin >> b >> y >> ri;
            int r = (lower_bound(x + 1, x + n + 1, y) - x);
            int l = r - 1;
            bool dir = true, flag = false;
            int time = 0;
            while (!((dir == true && r > n) || (dir == false && l < 1)))
            {
                if (c == 10 || c == 11 || c == 12)
                {
                    if (b >= 30)
                    {
                        if (dir)
                        {
                            int rr = upper_bound(x + 1, x + n + 1, (ri - time) + y) - x - 1;
                            if (rr >= r) b += presum[min(rr, n)] - presum[r - 1];
                            break;
                        }
                        else
                        {
                            int ll = lower_bound(x + 1, x + n + 1, y - (ri - time)) - x;
                            if (ll <= l) b += presum[l] - presum[ll - 1];
                            break;
                        }
                    }
                }
                if (dir)
                {
                    time += x[r] - y;
                    y = x[r];
                    if (time > ri)
                        break;
                    if (a[r] <= b)
                    {
                        b += a[r];
                        r++;
                        flag = false;
                    }
                    else if (flag)
                    {
                        break;
                    }
                    else
                    {
                        dir = false;
                        flag = true;
                    }
                }
                else
                {
                    time += y - x[l];
                    y = x[l];
                    if (time > ri)
                        break;
                    if (a[l] <= b)
                    {
                        b += a[l];
                        l--;
                        flag = false;
                    }
                    else if (flag)
                    {
                        break;
                    }
                    else
                    {
                        dir = true;
                        flag = true;
                    }
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
