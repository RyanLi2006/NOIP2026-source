#include <iostream>
#include <vector>
#include <algorithm>
#include <chrono>

#define int long long

using namespace std;

constexpr int C = 20;

void read(int &x)
{
    x = 0;
    bool f = 0;
    char c = ' ';
    while (!('0' <= c && c <= '9'))
    {
        if (c == '-')
            f = !f;
        c = getchar_unlocked();
    }
    while ('0' <= c && c <= '9')
    {
        x = x * 10 + (c - '0');
        c = getchar_unlocked();
    }
    if (f)
        x = -x;
}

char stk[25];
void write(int x)
{
    if (x == 0)
    {
        putchar_unlocked('0');
        return;
    }
    if (x < 0)
    {
        putchar_unlocked('-');
        x = -x;
    }
    int cur = 0;
    while (x > 0)
    {
        stk[cur++] = x % 10 + '0';
        x /= 10;
    }
    while (cur > 0)
    {
        putchar_unlocked(stk[--cur]);
    }
}

void solve()
{
    int n, q;
    read(n);
    read(q);
    vector<int> a(n + 1), x(n + 1);
    for (int i = 1; i <= n; ++i)
        read(a[i]);
    for (int i = 1; i <= n; ++i)
        read(x[i]);
    vector<int> sum(a);
    for (int i = 2; i <= n; ++i)
        sum[i] += sum[i - 1];
    vector<vector<int>> mxr(C + 1, a), mxl(C + 1, a);
    for (int i = 1; i <= C; ++i)
    {
        for (int j = 1; j <= n; ++j)
        {
            int k = j + (1LL << (i - 1));
            mxr[i][j] = mxr[i - 1][j];
            if (k <= n)
                mxr[i][j] = max(mxr[i][j], mxr[i - 1][k]);
        }
    }
    for (int i = 1; i <= C; ++i)
    {
        for (int j = 1; j <= n; ++j)
        {
            int k = j - (1LL << (i - 1));
            mxl[i][j] = mxl[i - 1][j];
            if (k > 0)
                mxl[i][j] = max(mxl[i][j], mxl[i - 1][k]);
        }
    }
    vector<int> ans(q + 1);
    for (int i = 1; i <= q; ++i)
    {
        int b, y, r;
        read(b);
        read(y);
        read(r);
        auto it1 = lower_bound(x.begin() + 1, x.end(), y);
        if (it1 == x.end())
        {
            ans[i] = b;
            continue;
        }
        int R = it1 - x.begin();
        int L = R - 1;
        int dir = 1;
        int block = 0;
        while (true)
        {
            if (block >= 2)
            {
                ans[i] = b;
                break;
            }
            if (dir)
            {
                int last1 = n;
                if (x[n] <= y + r)
                    last1 = n;
                else
                    last1 = upper_bound(x.begin() + 1, x.end(), y + r) - 1 - x.begin();
                if (last1 < R)
                {
                    ans[i] = b;
                    break;
                }
                int last2 = R;
                for (int j = C; j >= 0; --j)
                {
                    if (last2 >= n)
                        break;
                    if (mxr[j][last2] <= b)
                        last2 += (1LL << j);
                }
                --last2;
                int last = min(last1, last2);
                if (last < R)
                {
                    int x1 = x[R];
                    r -= x1 - y;
                    y = x1;
                    if (r < 0)
                    {
                        ans[i] = b;
                        break;
                    }
                    if (b >= a[R])
                    {
                        b += a[R];
                        ++R;
                        block = 0;
                        if (R > n)
                        {
                            ans[i] = b;
                            break;
                        }
                    }
                    else
                    {
                        dir = 0;
                        ++block;
                    }
                }
                else
                {
                    r -= x[last] - y;
                    y = x[last];
                    b += sum[last] - sum[R - 1];
                    R = last + 1;
                    block = 0;
                    if (R > n)
                    {
                        ans[i] = b;
                        break;
                    }
                }
            }
            else
            {
                int last1 = 1;
                if (x[1] >= y - r)
                    last1 = 1;
                else
                    last1 = lower_bound(x.begin() + 1, x.end(), y - r) - x.begin();
                if (last1 > L)
                {
                    ans[i] = b;
                    break;
                }
                int last2 = L;
                for (int j = C; j >= 0; --j)
                {
                    if (last2 <= 1)
                        break;
                    if (mxl[j][last2] <= b)
                        last2 -= (1LL << j);
                }
                ++last2;
                int last = max(last1, last2);
                if (last > L)
                {
                    int x1 = x[L];
                    r -= y - x1;
                    y = x1;
                    if (r < 0)
                    {
                        ans[i] = b;
                        break;
                    }
                    if (b >= a[L])
                    {
                        b += a[L];
                        --L;
                        block = 0;
                        if (L < 1)
                        {
                            ans[i] = b;
                            break;
                        }
                    }
                    else
                    {
                        dir = 1;
                        ++block;
                    }
                }
                else
                {
                    r -= y - x[last];
                    y = x[last];
                    b += sum[L] - sum[last - 1];
                    L = last - 1;
                    block = 0;
                    if (L < 1)
                    {
                        ans[i] = b;
                        break;
                    }
                }
            }
        }
    }
    for (int i = 1; i <= q; ++i)
    {
        write(ans[i]);
        if (i != q)
            putchar_unlocked(' ');
        else
            putchar_unlocked('\n');
    }
}

signed main()
{
    // auto t0 = chrono::steady_clock().now().time_since_epoch().count();

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, T;
    read(c);
    read(T);
    for (int t = 1; t <= T; ++t)
    {
        solve();
    }
    // auto t1 = chrono::steady_clock().now().time_since_epoch().count();
    // cerr << (double)(t1 - t0) / 1000000. << "ms\n";
}
