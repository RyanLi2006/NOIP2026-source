#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5 + 10;

int c, T, n, q, a[N], x[N], s[N], fl[21][N], fr[21][N], lg[N];

void insert()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i++)
        cin >> a[i];
    for(int i = 1; i <= n; i++)
        cin >> x[i];
}

int sum(int l, int r)
{
    return s[r] - s[l - 1];
}

int mxr(int l, int r)
{
    int t = lg[r - l + 1];
    return max(fl[t][l], fl[t][r - (1 << t) + 1]);
}

int mxl(int l, int r)
{
    int t = lg[r - l + 1];
    return max(fr[t][l], fr[t][r - (1 << t) + 1]);
}

void work()
{
    insert();
    lg[1] = 0;
    for(int i = 2; i <= n; i++)
        lg[i] = lg[i / 2] + 1;
    for(int i = 1; i <= n; i++)
        s[i] = s[i - 1] + a[i], fl[0][i] = a[i] - s[i - 1];
    for(int i = 1; i <= n; i++)
        fr[0][i] = a[i] - sum(i + 1, n);
    for(int i = 1; i <= 20; i++)
        for(int j = 1; j + (1 << i) - 1 <= n; j++)
        {
            fl[i][j] = max(fl[i - 1][j], fl[i - 1][j + (1 << (i - 1))]);
            fr[i][j] = max(fr[i - 1][j], fr[i - 1][j + (1 << (i - 1))]);
        }
    x[0] = -1e18, x[n + 1] = 1e18;
    while(q--)
    {
        int b, y, t;
        cin >> b >> y >> t;
        int bst = b;
        int r = lower_bound(x + 1, x + n + 1, y) - x;
        int l = r - 1;
        int lbg = l, rbg = r;
        int f = 1;
        bool flag = 0;
        while(t > 0 && (l >= 1 || r <= n))
        {
            // if(bst == 416566212)
            //     cout << l << " " << r << " " << x[l] << " " << x[r] << " " << f << " " << b << " " << y << " " << t << '\n';
            if(f == 1)
            {
                if(r == n + 1)
                    break;
                int co = bst - sum(1, l);
                int L = r, R = n, ans = n + 1;
                while(L <= R)
                {
                    int mid = (L + R) >> 1;
                    if(mxr(r, mid) > co)
                        ans = mid, R = mid - 1;
                    else
                        L = mid + 1;
                }
                int mov = x[ans] - y;
                if(mov > t)
                {
                    y += t;
                    int to = upper_bound(x + 1, x + n + 1, y) - x;
                    b += max(0ll, sum(r, to - 1));
                    t = 0;
                    break;
                }
                if(ans == r)
                {
                    if(flag)
                        break;
                    flag = 1;
                }
                else
                    flag = 0;
                t -= mov;
                y = x[ans];
                b += sum(r, ans - 1);
                r = ans;
                f = -f;
            }
            else
            {
                if(l == 0)
                    break;
                int co = bst - sum(r, n);
                int L = 1, R = l, ans = 0;
                while(L <= R)
                {
                    int mid = (L + R) >> 1;
                    if(mxl(mid, l) > co)
                        ans = mid, L = mid + 1;
                    else
                        R = mid - 1;
                }
                int mov = y - x[ans];
                if(mov > t)
                {
                    y -= t;
                    int to = lower_bound(x + 1, x + n + 1, y) - x;
                    b += max(0ll, sum(to, l));
                    t = 0;
                    break;
                }
                if(ans == l)
                {
                    if(flag)
                        break;
                    flag = 1;
                }
                else
                    flag = 0;
                t -= mov;
                y = x[ans];
                b += sum(ans + 1, l);
                l = ans;
                f = -f;
            }
        }
        cout << b << " ";
        // if(b == 416566212)
        //     cout << lbg << " " << rbg << " " << l << " " << r << " " << a[l] << " " << a[r] << " " << sum(2, 4) << " " << bst << " " << bst + sum(2, 4) << '\n';
    }
    cout << '\n';
}

signed main()
{
    freopen("brave.out", "w", stdout);
    freopen("brave.in", "r", stdin);
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    cin >> c >> T;
    while(T--)
        work();
}

