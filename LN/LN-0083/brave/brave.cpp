#include <bits/stdc++.h>
#define PII pair<int, int>
#define int long long

using namespace std;

namespace langfengya
{
    void Main();
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    langfengya::Main();
    return 0;
}

namespace langfengya
{
    int c, t;
    int n, q;
    const int N = 5e5 + 10;
    int a[N];
    int x[N];
    int b[N], y[N], r[N];
   // vector <PII>e[N];
    void read()
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= q; i++)
        {
            cin >> b[i] >> y[i] >> r[i];
        }
    }
    int left[N], right[N];
    void solve()
    {
        
        for (int i = 1; i <= q; i++)
        {
            for (int i = 1; i <= n; i++)
            {
                left[i] = i - 1;
                right[i] = i + 1;
            }
            if (y[i] > x[n])
            {
                cout << b[i] << " ";
                continue;
            }
            int p = lower_bound(x + 1, x + n + 1, y[i]) - x;
            if (p >= 2 && a[p] > b[i] && a[p - 1] > b[i]) 
            {
                cout << b[i] << " ";
                continue;
            } 
            if (p == 1 && a[p] > b[i])
            {
                cout << b[i] << " ";
                continue;
            }
            r[i] -= x[p] - y[i];
            if (r[i] < 0) 
            {
                cout << b[i] << " ";
                continue;
            }
            int lst = p;
            int num = n;
            int de = 1;
            int turn = 0;
          //  cerr << lst << endl;
            while (num > 0 && r[i] >= 0)
            {
               // cerr << "in" << endl;
                turn ++;
                if (b[i] >= a[lst])
                {
                    num--;
                    b[i] += a[lst];
                    if (de == 1)
                    {
                        r[i] -= x[right[lst]] - x[lst];
                        if (r[i] < 0)
                        {
                            break;
                        }
                        right[left[lst]] = right[lst];
                        left[right[lst]] = left[lst];
                        lst = right[lst];
                    }
                    else 
                    {
                        r[i] -= x[lst] - x[left[lst]];
                        if (r[i] < 0)
                        {
                            break;
                        }
                        right[left[lst]] = right[lst];
                        left[right[lst]] = left[lst];
                        lst = left[lst];
                    }
                }
                else 
                {
                    de ^= 1;
                    if (de == 1)
                    {
                        r[i] -= x[right[lst]] - x[lst];
                        if (r[i] < 0)
                        {
                            break;
                        }
                        lst = right[lst];
                    }
                    else 
                    {
                        r[i] -= x[lst] - x[left[lst]];
                        if (r[i] < 0)
                        {
                            break;
                        }
                        lst = left[lst];
                    }
                }
                if (lst == 0 || lst == n + 1) break;
                if (turn > 3 * n) break;
            }
            cout << b[i] << " ";
        }
        cout << endl;
    }
    void Main()
    {
        cin >> c >> t;
        while (t--)
        {
            read();
            solve();
        }
    }
}