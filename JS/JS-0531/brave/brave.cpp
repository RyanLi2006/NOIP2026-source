#include <bits/stdc++.h>
using namespace std;
#define int long long
#define SIZE 500005
#define endl "\n"
int n, m;
void solve()
{
    vector<int> mons_att, xval;

    int n, q;
    cin >> n >> q;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        mons_att.emplace_back(x);
    }

    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        xval.emplace_back(x);
    }
    for (int i = 0; i < q; i++)
    {
        int b, y, r;
        cin >> b >> y >> r;
        auto curptr = lower_bound(xval.begin(), xval.end(), y) - xval.begin();
        if (curptr >= n)
        {
            cout << b << " ";
            continue;
        }
        r -= xval[curptr] - y;
        int lptr = curptr - 1, rptr = curptr;
        bool end = false, extended = false;
        while ((lptr >= 0 || rptr < n) && r >= 0)
        {
            extended = false;
            // Move rptr
            while (rptr < n && r >= 0)
            {
                if (b >= mons_att[rptr])
                {
                    b += mons_att[rptr];
                }
                else
                {
                    break;
                }
                rptr++;
                extended = true;
                if (rptr >= n)
                {
                    end = true;
                    break;
                }
                r -= xval[rptr] - xval[rptr - 1];
            }
            // Move to the lptr consumes time
            if (end || r < 0)
            {
                break;
            }
            r -= xval[rptr] - xval[lptr];

            // Move lptr
            while (lptr >= 0 && r >= 0)
            {
                if (b >= mons_att[lptr])
                {
                    b += mons_att[lptr];
                }
                else
                {
                    break;
                }
                lptr--;
                extended = true;
                if (lptr < 0)
                {
                    end = true;
                    break;
                }
                r -= xval[lptr + 1] - xval[lptr];
            }
            // Move to the rptr consumes time
            if (end || r < 0)
            {
                break;
            }
            r -= xval[rptr] - xval[lptr];

            // Cannot defeat more monsters
            if (!extended)
            {
                break;
            }
        }
        cout << b << " ";
    }
    cout << "\n";
}
signed main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, T;
    cin >> c >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}