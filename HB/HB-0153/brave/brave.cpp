#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 5e5 + 5;

int c;
int t;
int n;
int q;
int a[N];
int x[N];
int aa[N];

bool check(int x, int y)
{
    if (a[x] < y)
        return 1;

    return 0;
}

void solve()
{
    cin >> n >> q;

    for (int i = 1; i <= n; i++)
        cin >> aa[i];

    for (int i = 1; i <= n; i++)
        cin >> x[i];

    while (q--)
    {
        for (int i = 1; i <= n; i++)
            a[i] = aa[i];

        int b;
        int y;
        int re;

        cin >> b >> y >> re;

        int l = 1;
        int r = n;

        if (a[n] < y)
            l = n+1;

        else if (a[1] > y)
            l = 1;

        else
            while (l < r)
            {
                int mid = (l+r)/2;

                if (check(mid, y))
                    l = mid;

                else
                    r = mid-1;
            }

        int jia = 1;

        for (int i = l; i <= n; i += jia)
        {
            if (abs(y-x[i]) < re)
            {
                re -= abs(y-x[i]);

                y = x[i];

                if (a[i] <= b)
                {
                    b += a[i];

                    a[i] = 0;
                }

                else
                {
                    jia *= (-1);

                    if (jia == 1)
                        break;
                }
            }

            else if (abs(y-x[i]) == re)
            {
                re = 0;

                if (a[i] <= b)
                    b += a[i];

                break;
            }

            else
                break;
        }

        cout << b << " ";
    }

    cout << "\n";
}

signed main()
{
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cout.tie(nullptr);
    cin.tie(nullptr);

    cin >> c >> t;

    while (t--)
        solve();

    return 0;
}