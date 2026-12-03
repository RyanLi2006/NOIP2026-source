#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
#define endl '\n'

int n, m, a[N];
ll sum[N], xp[N];
int f[20][N];
void init()
{
    for (int i = 1; i <= n; i++)
    {
        sum[i] = sum[i - 1] + a[i];
        f[0][i] = a[i];
    }
    for (int i = 1; i <= __lg(n); i++)
    {
        for (int j = 1; j + (1 << i) - 1 <= n; j++)
        {
            f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
        }
    }
}

int query(int l, int r)
{
    int t = __lg(r - l + 1);
    return max(f[t][l], f[t][r - (1 << t) + 1]);
}

int ql(int p, ll now, ll st)
{
    int l = upper_bound(xp + 1, xp + n + 1, xp[p] - st - 1) - xp - 1;
    int res = l;
    l = max(l, 1);
    int r = p, mid = 0;
    while (l <= r)
    {
        mid = (l + r) >> 1;
        if (query(mid, p) > now)
            res = mid, l = mid + 1;
        else
            r = mid - 1;
    }
    return res;
}

int qr(int p, ll now, ll st)
{
    int r = lower_bound(xp + 1, xp + n + 1, xp[p] + st + 1) - xp;
    int res = r;
    r = min(r, n);
    int l = p, mid = 0;
    while (l <= r)
    {
        mid = (l + r) >> 1;
        if (query(p, mid) > now)
            res = mid, r = mid - 1;
        else
            l = mid + 1;
    }
    return res;
}

ll solve(int p, ll now, ll st)
{
    int l = p - 1, r = p;
    bool flag = 1;
    while (flag)
    {
        flag = 0;
        if (xp[r] - xp[p] > st)
            return now;
        st -= xp[r] - xp[p];
        p = r;
        {
            int lst = p, q = p;
            for (;;)
            {
                q = qr(lst, now, st);
                now += sum[q - 1] - sum[lst - 1];
                if (q > n)
                    return now;
                st -= xp[q] - xp[lst];
                if (q == lst)
                    break;
                lst = q;
            }
            if (a[q] <= now)
                return now;
            flag |= (q != r);
            r = p = q;
            // cerr << "right> " << q << endl;
            // cerr << now << ' ' << st << endl;
        }
        if (l == 0)
            return now;
        if (xp[p] - xp[l] > st)
            return now;
        st -= xp[p] - xp[l];
        p = l;
        // cerr << now << ' ' << st << endl;
        {
            int lst = p, q = p;
            for (;;)
            {
                q = ql(lst, now, st);
                // cerr << lst << ' ' << q << endl;
                now += sum[lst] - sum[q];
                if (q < 1)
                    return now;
                st -= xp[lst] - xp[q];
                if (q == lst)
                    break;
                lst = q;
            }
            if (a[q] <= now)
                return now;
            flag |= (q != l);
            l = p = q;
            // cerr << "left> " << q << endl;
        }
    }
    return now;
}

void Main()
{
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    for (int i = 1; i <= n; i++)
        cin >> xp[i];
    // static int cnt = 0;
    // if (++cnt == 97)
    // {
    //     for (int i = 1; i <= n; i++)
    //         cerr << a[i] << ' ';
    //     cerr << endl;
    //     for (int i = 1; i <= n; i++)
    //         cerr << xp[i] << ' ';
    //     cerr << endl;
    // }
    init();
    while (m--)
    {
        int b, y;
        ll d;
        cin >> b >> y >> d;
        // if (cnt == 97)
        // {
        //     cerr << b << ' ' << y << ' ' << d << endl;
        // }
        int x = lower_bound(xp + 1, xp + n + 1, y) - xp;
        if ((x > n) || (xp[x] - y > d))
        {
            cout << b << ' ';
            continue;
        }
        d -= xp[x] - y;
        // cerr << ">" << b << ' ' << x << ' ' << d << endl;
        cout << solve(x, b, d) << ' ';
    }
    cout << endl;
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int TaskID = 0, TaskCnt = 1;
    cin >> TaskID >> TaskCnt;
    while (TaskCnt--)
        Main();

    return 0;
}