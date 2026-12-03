#include<bits/stdc++.h>

using namespace std;

#define int long long

const int MAXN = 5e5 + 5;

bool vis[MAXN];
int a[MAXN], x[MAXN];

struct query
{
    int b, y, r, id;
} q[MAXN];

bool cmp1 (const query &q1, const query &q2)
{
    return q1.b < q2.b;
}

bool cmp2 (const query &q1, const query &q2)
{
    return q1.id < q2.id;
}

void solve1()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    for (int i = 1; i <= m; i++)
        cin >> q[i].b >> q[i].y >> q[i].r;
    for (int i = 1; i <= m; i++)
    {
        int k = upper_bound (x + 1, x + 1 + n, q[i].y) - x;
        if (k > n)
        {
            cout << q[i].b;
            if (i != m)
                cout << " ";
            continue;
        }
        for (int j = 0; j <= n + 1; j++)
            vis[j] = 0;
        bool f = 1;
        deque<int> d;
        d.push_back (k);
        while (q[i].r)
        {
            if (k > n || k < 1)
                break;
            q[i].r -= abs (x[k] - q[i].y);
            if (q[i].r < 0)
                break;
            q[i].y = x[k];
            if (a[k] <= q[i].b)
            {
                q[i].b += a[k];
                vis[k] = 1;
            }
            else
            {
                f ^= 1;
            }
            if (f)
            {
                do
                {
                    k++;
                }
                while (vis[k]);
            }
            else
            {
                do
                {
                    k--;
                }
                while (k && vis[k]);
            }
            d.push_back (k);
            if (d.size() > 3)
                d.pop_front();
            if (d.front() == d.back() )
                break;
        }
        cout << q[i].b;
        if (i != m)
            cout << " ";
    }
    cout << "\n";
}

int sum[MAXN];
int maxx[MAXN], maxi[MAXN];
int pre[MAXN];

//int lg[MAXN];
//int f[MAXN][20];
//
//void init (int n)
//{
//    for (int i = 1; i <= n; i++)
//        f[i][0] = a[i];
//    for (int j = 1; j <= 19; j++)
//        for (int i = 1; i + (1 << j) - 1 <= n; i++)
//            f[i][j] = max (f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
//}
//
//void ask (int l, int r)
//{
//    int llg = lg[r - l + 1];
//    return max (f[l][llg - 1], f[r - (1 << llg - 1)][llg - 1]);
//}

void solve2()
{
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    for (int i = 1; i <= m; i++)
        cin >> q[i].b >> q[i].y >> q[i].r, q[i].id = i;
    for (int i = 1; i <= n; i++)
        sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n; i++)
        pre[i] = a[i] - sum[i - 1];
    for (int i = 1; i <= n; i++)
        maxx[i] = LONG_LONG_MIN;
    for (int i = 1; i <= n; i++)
        maxx[i] = max (maxx[i - 1], pre[i]);
//    for (int i = 1; i <= n; i++)
//    {
//        if (maxx[i - 1] < a[i])
//            maxx[i] = a[i], maxi[i] = i;
//        else
//            maxx[i] = maxx[i - 1], maxi[i] = maxi[i - 1];
//    }
//    init (n);
//    int p = 1;
//    for (int j = 0; j <= 19; j++)
//    {
//        for (int i = p, i < p * 2 && i <= n; i++)
//            lg[i] = j;
//        p *= 2;
//    }
    for (int i = 1; i <= m; i++)
    {
        int l = 1, r = n;
        while (l < r)
        {
            int mid = l + r >> 1;
            if (x[mid] - q[i].y > q[i].r || maxx[mid] > q[i].b)
                r = mid;
            else
                l = mid + 1;
        }
        if (l == n)
        {
            if (maxx[l] <= q[i].b && maxx[l - 1] <= q[i].b && x[l] - q[i].y <= q[i].r)
                cout << q[i].b + sum[l] << " \n"[i == m];
            else
                cout << q[i].b + sum[l - 1] << " \n"[i == m];
        }
        else
            cout << q[i].b + sum[l - 1] << " \n"[i == m];
    }
}

signed main()
{
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    ios::sync_with_stdio (false);
    cin.tie (0);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        if (15<=c && c<=17)
            solve2();
        else
            solve1();
    }
    return 0;
}
