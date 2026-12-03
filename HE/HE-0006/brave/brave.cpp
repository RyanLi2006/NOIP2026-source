#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;

inline long long read()
{
    long long f = 1, x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch)
    {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9')
    {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return f * x;
}

int stk[110], top;

inline void print(long long x)
{
    if (x == 0ll)
    {
        putchar('0');
        return;
    }
    if (x < 0ll)
    {
        putchar('-');
        x = -x;
    }
    top = 0;
    while (x > 0ll)
    {
        stk[++top] = x % 10;
        x /= 10;
    }
    while (top > 0)
    {
        putchar('0' + stk[top --]);
    }
}

const int NR = 5e5 + 10;
int n, Q;
long long a[NR], x[NR];
long long sum[NR];
long long st[20][NR];
long long st2[20][NR];

long long query(int l, int r)
{
    int t = 31 - __builtin_clz(r - l + 1);
    return max(st[t][l], st[t][r - (1 << t) + 1]);
}

long long query2(int l, int r)
{
    int t = 31 - __builtin_clz(r - l + 1);
    return max(st2[t][l], st2[t][r - (1 << t) + 1]);
}

int findr(int p, long long b)
{
    int l = p, r = n + 1;
    while (l < r)
    {
        int mid = (l + r) >> 1;
        if (b - sum[p - 1] < query(p, mid)) r = mid;
        else l = mid + 1;
    }
    return r;
}

int findl(int p, long long b)
{
    int l = 0, r = p;
    while (l < r)
    {
        int mid = (l + r + 1) >> 1;
        if (b + sum[p] < query2(mid, p)) l = mid;
        else r = mid - 1;
    }
    return l;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    //long long A = 0;
    int tcase = read(), T = read();
    for (int ttt = 1; ttt <= T; ttt ++)
    {
        n = read(), Q = read();
        sum[0] = 0;
        for (int i = 1; i <= n; i ++)
        {
            a[i] = read();
            sum[i] = sum[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i ++)
        {
            x[i] = read();
        }
        for (int i = 1; i <= n; i ++)
        {
            st[0][i] = a[i] - sum[i - 1];
            st2[0][i] = a[i] + sum[i];
        }
        for (int j = 1; (1 << j) <= n; j ++)
        {
            for (int i = 1; i + (1 << j) - 1 <= n; i ++)
            {
                st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
                st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << (j - 1))]);
            }
        }
        for (int qqq = 1; qqq <= Q; qqq ++)
        {
            long long b = read(), y = read(), t = read();
            int r = upper_bound(x + 1, x + n + 1, y) - x;
            int l = r - 1;
            int cur = 1;
            int br = 0, bl = 0;
            while (t > 0ll)
            {
                //A ++;
                if (cur)
                {
                    if (r > n)
                    {
                        t = 0;
                        break;
                    }
                    int j = findr(r, b);
                    if (j > n || y + t < x[j])
                    {
                        int k = upper_bound(x + r, x + n + 1, y + t) - x - 1;
                        b += sum[k] - sum[r - 1];
                        t = 0;
                        break;
                    }
                    b += sum[j - 1] - sum[r - 1];
                    t -= x[j] - y;
                    y = x[j];
                    if (j == r) br = 1;
                    else br = 0;
                    r = j;
                }
                else
                {
                    if (l < 1)
                    {
                        t = 0;
                        break;
                    }
                    int j = findl(l, b);
                    if (j < 1 || y - t > x[j])
                    {
                        int k = lower_bound(x + 1, x + l + 1, y - t) - x;
                        b += sum[l] - sum[k - 1];
                        t = 0;
                        break;
                    }
                    b += sum[l] - sum[j];
                    t -= y - x[j];
                    y = x[j];
                    if (j == l) bl = 1;
                    else bl = 0;
                    l = j;
                }
                //printf("cur = %d, l = %d, r = %d, y = %lld, b = %lld, t = %lld\n", cur, l, r, y, b, t);
                if (br && bl) break;
                cur ^= 1;
            }
            print(b);
            if (qqq == Q) putchar('\n');
            else putchar(' ');
        }
    }
    //printf("A = %lld\n", A);
    return 0;
}