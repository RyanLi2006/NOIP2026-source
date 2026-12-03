#include <bits/stdc++.h>
#define int long long
using namespace std;

inline int read()
{
    register int x = 0, f = 1;
    register char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')f = -1;
        c = getchar();
    }
    while(c <= '9' && c >= '0')x = x * 10 + c - '0', c = getchar();
    return x * f;
}

inline void _write(int x)
{
    if(!x)return;
    _write(x / 10);
    putchar(x % 10 + '0');
    return;
}

inline void write(int x)
{
    if(!x)putchar('0');
    else _write(x);
    return;
}

int n, m;

int a[1000010], suml[1000010], sumr[1000010], x[1000010];

struct node
{
    int l, r, maxl, maxr;
}t[5000010];

void update(int q)
{
    t[q].maxl = max(t[q * 2].maxl, t[q * 2 + 1].maxl);
    t[q].maxr = max(t[q * 2].maxr, t[q * 2 + 1].maxr);
    return;
}

void build(int q, int l, int r)
{
    t[q] = {l, r, 0, 0};
    if(l == r)
    {
        t[q].maxl = a[l] - suml[l - 1];
        t[q].maxr = a[r] - sumr[r + 1];
        return;
    }
    build(q * 2, l, (l + r) / 2);
    build(q * 2 + 1, (l + r) / 2 + 1, r);
    update(q);
    return;
}

int queryl(int q, int pos, int val)//first big in left
{
    if(t[q].l > pos || t[q].maxr <= val || !t[q].l)return 0;
    if(t[q].r <= pos)
    {
        if(t[q].l == t[q].r)return t[q].l;
        if(t[q * 2 + 1].maxr > val)return queryl(q * 2 + 1, pos, val);
        else return queryl(q * 2, pos, val);
    }
    int ans = 0;
    if(t[q * 2 + 1].l <= pos && t[q * 2 + 1].maxr > val)ans = queryl(q * 2 + 1, pos, val);
    if(!ans)return queryl(q * 2, pos, val);
    else return ans;
}

int queryr(int q, int pos, int val)//first big in right
{
    // cout << q << ' ' << t[q].l << ' ' << t[q].r << ' ' << t[q].maxl << ' ' << t[q].maxr << ' ' << pos << ' ' << val << "\n";
    if(t[q].r < pos || t[q].maxl <= val || !t[q].l)return n + 1;
    if(t[q].l >= pos)
    {
        if(t[q].l == t[q].r)return t[q].l;
        if(t[q * 2].maxl > val)return queryr(q * 2, pos, val);
        else return queryr(q * 2 + 1, pos, val);
    }
    int ans = n + 1;
    if(t[q * 2].r >= pos && t[q * 2].maxl > val)ans = queryr(q * 2, pos, val);
    if(ans == n + 1)return queryr(q * 2 + 1, pos, val);
    else return ans;
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int C = read(), T = read();
    while(T--)
    {
        n = read(), m = read();
        for(int i = 1;i <= n;i++)a[i] = read(), suml[i] = suml[i - 1] + a[i];
        for(int i = n;i >= 1;i--)sumr[i] = sumr[i + 1] + a[i];
        suml[n + 1] = suml[n];
        sumr[0] = sumr[n];
        for(int i = 1;i <= n;i++)x[i] = read();
        x[0] = x[1], x[n + 1] = x[n];
        build(1, 1, n);
        while(m--)
        {
            int b = read(), y = read(), r = read();
            int pos = lower_bound(x + 1, x + n + 1, y) - x;
            int lpos = pos - 1, rpos = pos;
            r -= (x[rpos] - y), y = x[rpos];
            while(r >= 0)
            {
                // cout << lpos << ' ' << rpos << ' ' << pos << ' ' << b << ' ' << y << ' ' << r << "\n";
                if((a[lpos] > b && a[rpos] > b))break;
                if(pos == rpos)//go right
                {
                    int pos1 = queryr(1, pos, b - suml[pos - 1]);
                    // cout << pos1 << ' ' << x[pos1] << ' ' << y << ' ' << r << "\n";
                    if(x[pos1] - y > r)
                    {
                        int pos2 = lower_bound(x + 1, x + n + 1, y + r + 1) - x;
                        pos2--;
                        // cout << y + r << " " << pos2 << "\n";
                        b += suml[pos2] - suml[pos - 1];
                        break;
                    }
                    else
                    {
                        r -= (x[pos1] - y);
                        r -= (x[pos1] - x[lpos]);
                        b += suml[pos1 - 1] - suml[pos - 1];
                        rpos = pos1, pos = lpos, y = x[lpos];
                    }
                    if(pos1 > n)break;
                }
                else//go left
                {
                    int pos1 = queryl(1, pos, b - sumr[pos + 1]);
                    // cout << pos1 << ' ' << x[pos1] << ' ' << y << ' ' << r << "\n";
                    if(y - x[pos1] > r)
                    {
                        int pos2 = lower_bound(x + 1, x + n + 1, y - r) - x;
                        // cout << pos2 << ' ' << x[pos2] << "\n";
                        b += sumr[pos2] - sumr[pos + 1];
                        break;
                    }
                    else
                    {
                        r -= (y - x[pos1]);
                        r -= (x[rpos] - x[pos1]);
                        b += sumr[pos1 + 1] - sumr[pos + 1];
                        lpos = pos1, pos = rpos, y = x[rpos];
                    }
                    if(pos1 < 1)break;
                }
            }
            write(b);
            putchar(' ');
        }
        for(int i = 0;i <= n + 1;i++)suml[i] = sumr[i] = a[i] = x[i] = 0;
        putchar('\n');
    }
    return 0;
}