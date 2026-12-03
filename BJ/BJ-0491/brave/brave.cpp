#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int tid;

const int N = 5e5;
const int logN = 20;

int n, q;

ll a[N + 5], x[N + 5];
ll pre[N + 5];

int lg2[N + 5];
ll st[logN + 2][N + 5];

ll getMax(int s, int t)
{
    int len = t - s + 1;
    return max(st[lg2[len]][s], st[lg2[len]][t - (1 << lg2[len]) + 1]);
}

void solve()
{
    cin >> n >> q;
    for (int i = 1 ; i <= n ; i++)
    {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for (int i = 1 ; i <= n ; i++)
    {
        cin >> x[i];
    }

    for (int i = 2 ; i <= n ; i++)
    {
        lg2[i] = lg2[i / 2] + 1;
    }
    for (int i = 1 ; i <= n ; i++)
    {
        st[0][i] = a[i];
    }
    for (int i = 1 ; i <= lg2[n] ; i++)
    {
        for (int j = 1 ; j <= n ; j++)
        {
            if (j + (1 << i) - 1 > n) break;
            st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
        }
    }

    while (q--)
    {
        ll b, y, tim;
        cin >> b >> y >> tim;

        int i = upper_bound(x + 1, x + n + 1, y) - x;
        if (i == n + 1)
        {
            cout << b;
            if (q != 0) cout << ' ';
            continue;
        }
        int s = i - 1, t = i;
        int lS = -1, lT = -1;
        int cnt = 0;
        int d = 1;
        if (x[i] - y > tim)
        {
            cout << b;
            if (q != 0) cout << ' ';
            continue;
        }
        tim -= x[i] - y;
        if (a[i] > b) d = 0;
        else
        {
            t = i + 1;
            b += a[i];
        }

        while (true)
        {
            if (s == lS && t == lT) cnt++;
            else
            {
                cnt = 0;
                lS = s;
                lT = t;
            }
            if (cnt >= 3) break;

            if (d == 1)
            {
                int l = t, r = upper_bound(x + 1, x + n + 1, tim + x[i]) - x - 1;
                int tmp = r;
                int j = r + 1;
                if (r < l) break;
                while (l <= r)
                {
                    int mid = (l + r) >> 1;
                    if (getMax(t, mid) > b)
                    {
                        j = mid;
                        r = mid - 1;
                    }
                    else
                    {
                        l = mid + 1;
                    }
                }

                b += pre[j - 1] - pre[t - 1];
                tim -= x[j] - x[i];

                if (j == tmp + 1) break;
                if (b >= a[j])
                {
                    b += a[j];
                    t = j + 1;
                    i = j;
                }
                else
                {
                    d = 0;
                    t = j;
                    i = j;
                }
            }
            else
            {
                int l = lower_bound(x + 1, x + n + 1, x[i] - tim) - x, r = s;
                int tmp = l;
                int j = l - 1;
                if (r < l) break;
                while (l <= r)
                {
                    int mid = (l + r) >> 1;
                    if (getMax(mid, s) > b)
                    {
                        j = mid;
                        l = mid + 1;
                    }
                    else
                    {
                        r = mid - 1;
                    }
                }

                b += pre[s] - pre[j];
                tim -= x[i] - x[j];

                if (j == tmp - 1) break;
                if (b >= a[j])
                {
                    b += a[j];
                    s = j - 1;
                    i = j;
                }
                else
                {
                    d = 1;
                    s = j;
                    i = j;
                }
            }
        }

        cout << b;
        if (q != 0) cout << ' ';
    }
    cout << '\n';
    return;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int T = 1;
    cin >> tid >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
