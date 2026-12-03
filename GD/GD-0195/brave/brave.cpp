#include <algorithm>
#include <cctype>
#include <cstdio>
#include <utility>
#define MAXN 500003
#define LOGN 19

namespace
{
    using namespace std;
    using lli = long long;

    namespace IO
    {
#define SIZ (1 << 18)
        char ibuf[SIZ], *p1 = nullptr, *p2 = nullptr;
#define gc() (p1 == p2 && (p2 = (p1 = ibuf) + fread(ibuf, 1, SIZ, stdin), p1 == p2) ? EOF : *p1++)
        template <typename T>
        void rd(T &x)
        {
            x = 0;
            T f = 1;
            char c = gc();
            while (!isdigit(c))
            {
                if (c == '-')
                    f = -1;
                c = gc();
            }
            while (isdigit(c))
                x = x * 10 + (c ^ 48), c = gc();
            x *= f;
        }
        template <typename T, typename... Arg>
        void rd(T &x, Arg &...args)
        {
            rd(x), rd(args...);
        }
        char obuf[SIZ], *p3 = obuf;
        inline void flush()
        {
            fwrite(obuf, 1, p3 - obuf, stdout), p3 = obuf;
        }
        inline void pc(const char ch)
        {
            if (p3 - obuf == SIZ)
                flush();
            *p3++ = ch;
        }
        void prt(lli x)
        {
            static char stk[21];
            int stkp = 0;
            do
            {
                stk[stkp++] = (char)(x % 10 + '0'), x /= 10;
            } while (x);
            while (stkp)
                pc(stk[--stkp]);
            pc(' ');
        }
#undef gc
#undef SIZ
    }
    using IO::prt;
    using IO::rd;

    int st[LOGN][MAXN], posx[MAXN];
    lli pre[MAXN];
    inline int qrymax(const int &l, const int &r)
    {
        int lg = __lg(r - l + 1);
        return max(st[lg][l], st[lg][r - (1 << lg) + 1]);
    }
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int t, n, q;
    rd(t);
    rd(t);
    while (t--)
    {
        rd(n, q);
        for (int i = 1; i <= n; ++i)
            rd(st[0][i]), pre[i] = pre[i - 1] + st[0][i];
        for (int i = 1; (1 << i) <= n; ++i)
            for (int j = 1; j <= n - (1 << i) + 1; ++j)
                st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
        for (int i = 1; i <= n; ++i)
            rd(posx[i]);
        while (q--)
        {
            lli atk, dur;
            int curp;
            int lck, rck;
            rd(atk, curp, dur);
            rck = (int)(lower_bound(posx + 1, posx + n + 1, curp) - posx);
            if (rck > n || dur < posx[rck] - curp)
            {
                prt(atk);
                continue;
            }
            lck = rck - 1;
            dur -= posx[rck] - curp;
            bool flag = true;
            while (dur > 0)
            {
                int l, r, mid, res = -1;
                if (flag)
                {
                    if (rck > n)
                    {
                        dur = -1;
                        break;
                    }
                    l = rck, r = n;
                    while (l <= r)
                    {
                        mid = (l + r) >> 1;
                        if (qrymax(rck, mid) > atk)
                            res = mid, r = mid - 1;
                        else
                            l = mid + 1;
                    }
                    const int tmp = res == -1 ? n : res;
                    if (posx[tmp] - posx[rck] > dur)
                    {
                        l = rck, r = tmp;
                        while (l <= r)
                        {
                            mid = (l + r) >> 1;
                            if (posx[mid] - posx[rck] <= dur)
                                res = mid, l = mid + 1;
                            else
                                r = mid - 1;
                        }
                        atk += pre[res] - pre[rck - 1];
                        dur = -1;
                        break;
                    }
                    if (res == -1)
                    {
                        atk += pre[n] - pre[rck - 1];
                        break;
                    }
                    if (res == rck)
                    {
                        if (lck < 1 || st[0][lck] > atk || posx[rck] - posx[lck] > dur)
                        {
                            dur = -1;
                            break;
                        }
                        dur -= posx[rck] - posx[lck];
                        flag = false;
                        continue;
                    }
                    atk += pre[res - 1] - pre[rck - 1];
                    dur -= posx[res] - posx[rck];
                    rck = res;
                }
                else
                {
                    if (rck < 1)
                    {
                        dur = -1;
                        break;
                    }
                    l = 1, r = lck;
                    while (l <= r)
                    {
                        mid = (l + r) >> 1;
                        if (qrymax(mid, lck) > atk)
                            res = mid, l = mid + 1;
                        else
                            r = mid - 1;
                    }
                    const int tmp = res == -1 ? 1 : res;
                    if (posx[lck] - posx[tmp] > dur)
                    {
                        l = tmp, r = lck;
                        while (l <= r)
                        {
                            mid = (l + r) >> 1;
                            if (posx[lck] - posx[mid] <= dur)
                                res = mid, r = mid - 1;
                            else
                                l = mid + 1;
                        }
                        atk += pre[lck] - pre[res - 1];
                        dur = -1;
                        break;
                    }
                    if (res == -1)
                    {
                        atk += pre[lck];
                        break;
                    }
                    if (res == lck)
                    {
                        if (rck > n || st[0][rck] > atk || posx[rck] - posx[lck] > dur)
                        {
                            dur = -1;
                            break;
                        }
                        dur -= posx[rck] - posx[lck];
                        flag = true;
                        continue;
                    }
                    atk += pre[lck] - pre[res];
                    dur -= posx[lck] - posx[res];
                    lck = res;
                }
            }
            if (dur == 0)
            {
                if (flag && rck <= n && atk >= st[0][rck])
                    atk += st[0][rck];
                if (!flag && lck >= 1 && atk >= st[0][lck])
                    atk += st[0][lck];
            }
            prt(atk);
        }
        IO::pc('\n');
    }
    IO::flush();
    return 0;
}
