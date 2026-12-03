#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
typedef pair<int, int> pii;
const int N = 5e5 + 10;
int n, q, mx[N], s[N], st[N];
int a[N], x[N], lst[N];
int l[N], r[N];

signed main()
{
            freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    // freopen("down/brave/brave2.in", "r", stdin);
    // freopen("1.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int c, T;
    cin >> c >> T;
    for (int o = 1; o <= T; o ++ )
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i ++ ) cin >> a[i], s[i] = s[i - 1] + a[i], mx[i] = max(mx[i - 1], a[i] - s[i - 1]);
        for (int i = 1; i <= n; i ++ ) cin >> x[i];

        //  if (o == 99303) 
        //  {
        //      cout << n << ' ' << q << endl;
        // for (int i = 1; i <= n; i ++ ) cout << a[i] << ' ';
        //     cout << endl;
        //      for (int i = 1; i <= n; i ++ ) cout << x[i] << ' ';
        //     cout << endl;
        //  }
     //   cout << o << endl;
        while (q -- )
        {
            int v, y, t;
            cin >> v >> y >> t;
            if (c >= 15 && c <= 17)
            {   
                int p1 = upper_bound(x + 1, x + 1 + n, t + y) - x - 1;
                int p2 = upper_bound(mx + 1, mx + 1 + n, v) - mx - 1;
                cout << s[min(p1, p2)] + v << ' ';
                continue;
            }            
 // if (o == 99303) cout << v << ' ' << y << ' ' << t << endl;
            for (int i = 1; i <= n; i ++ ) st[i] = 0, lst[i] = 0, l[i] = i - 1, r[i] = i + 1;
            int op = 1;
            int pos = lower_bound(x + 1, x + 1 + n, y) - x;
            if (pos == n + 1 || abs(x[pos] - y) > t) {cout << v << ' '; continue;}
            t -= abs(x[pos] - y);
            y = pos;
            if (a[pos] > v) op = 0;
            else v += a[pos], r[l[pos]] = r[pos], l[r[pos]] = l[pos];
         //   cout << y << ' ' << v << ' ' << t<< ' ' << op << endl;
            while (t)
            {
                int id;
                if (op == 1) id = r[y];
                else id = l[y];
              //  cout << y << ' ' << r[y] << ' ' << v << ' ' << id << ' ' <<op << endl;
                if (!id || id == n + 1 || abs(x[id] - x[y]) > t) break;
                t -= abs(x[id] - x[y]);
                if (a[id] > v) 
                {
                    if (lst[id]) break;
                    lst[id] = 1;
                    op ^= 1;
                }
                else 
                {
              //  if (id == 2) cout << l[id] << ' ' << r[id] << endl;
                    v += a[id], r[l[id]] = r[id], l[r[id]] = l[id];
                    // if (v >= 30) 
                    // {
                    //     if (op == 1) 
                    //     {
                    //         int p1 = upper_bound(x + r[id], x + 1 + n, t + x[id]) - (x + r[id]) - 1;
                    //         v += s[p1] - s[r[id] - 1];
                    //     }
                    //     else 
                    //     {
                    //         int p1 = lower_bound(x + 1, x + 1 + l[id] + 1, x[id] - t) - x;
                    //         v += s[p1];
                    //     }
                    //     break;
                    // }                    
                }
                y = id; 
                //if (y == )           
             //  cout << y << ' ' << v << endl;     
            }
            cout << v << ' ';
        }
        cout << endl;
    }
    return 0;
}
