#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

char getc()
{
    constexpr static int SIZ = 1 << 16;
    static char buf[SIZ],*begin = buf,*end = buf;
    if(begin == end) end = (begin = buf) + fread(buf,1,SIZ,stdin);
    return begin == end?EOF:*begin++;
}

template <typename T>
void read(T &x)
{
    bool f = false;
    char c;
    for(c = getc();!isdigit(c) && c != '-';c = getc());
    if(c == '-') f = true,c = getc();
    for(x = 0;isdigit(c);c = getc())
        x = x * 10 + (c ^ '0');
    if(f) x = -x;
}

constexpr int OSIZ = 1 << 16;
char buf[OSIZ],*p1 = buf,*p2 = buf + OSIZ;

void flush() {fwrite(buf,1,p1 - buf,stdout);p1 = buf;}

void putc(char c)
{
    *p1++ = c;
    if(p1 == p2) flush();
}

void write(ll x)
{
    char st[20],stop = 0;
    do st[stop++] = x % 10 + '0';
    while (x /= 10);
    while(stop--) putc(st[stop]);
}

constexpr int N = 500015,LOG = 19,inf = 2e9;
int n,q,tl[LOG][N],xl[N],al[N];
ll sl[N];

int findq(int x,ll &v)
{
    int ans = x;
    for(int w = LOG - 1;~w;w--)
    {
        if(ans + (1 << w) - 1 > n) continue;
        if(tl[w][ans] > v) continue;
        v += sl[ans + (1 << w) - 1] - sl[ans - 1];
        ans += 1 << w;
    }
    return ans;
}

int fq(int x,ll v)
{
    int ans = x;
    while(ans <= n && al[ans] <= v)
        ans = findq(ans,v);
    return ans;
}

int findh(int x,ll &v)
{
    int ans = x;
    for(int w = LOG - 1;~w;w--)
    {
        if(ans - (1 << w) + 1 <= 0) continue;
        if(tl[w][ans - (1 << w) + 1] > v) continue;
        v += sl[ans] - sl[ans - (1 << w)];
        ans -= 1 << w;
    }
    return ans;
}

int fh(int x,ll v)
{
    int ans = x;
    while(ans > 0 && al[ans] <= v)
        ans = findh(ans,v);
    return ans;
}

// int sumt;

void solve()
{
    read(n),read(q);
    for(int i = 1;i <= n;i++)
    {
        read(al[i]);
        tl[0][i] = al[i];
        sl[i] = sl[i - 1] + al[i];
    }
    for(int i = 1;i <= n;i++)
        read(xl[i]);
    for(int w = 0;w + 1 < LOG;w++)
        for(int i = 1;i + (1 << (w + 1)) - 1 <= n;i++)
            tl[w + 1][i] = max(tl[w][i],tl[w][i + (1 << w)]);
    int maxt = 0;
    // cerr << clock() << "us in build" << endl;
    for(int i = 1;i <= q;i++)
    {
        ll b,y,r;
        read(b),read(y),read(r);
        bool face = true;
        int pos[2],cnt = 0,tt = 0;
        pos[1] = lower_bound(xl + 1,xl + n + 1,int(y)) - xl;
        pos[0] = pos[1] - 1;
        while(r && pos[face] <= n && pos[face] >= 1 && cnt <= 2)
        {
            // tt++;
            // printf("face %d, pos {%d,%d} b %lld y %lld r %lld\n",
            //     int(face),pos[0],pos[1],b,y,r);
            if(face)
            {
                int stp = xl[pos[1]];
                assert(y <= stp);
                if(stp - y > r) break;
                r -= stp - y;
                y = stp;
                int ed = fq(pos[1],b);
                if(ed >= n + 1 || xl[ed] - y > r)
                {
                    int p = upper_bound(xl + 1,xl + n + 1,int(min(y + r,(ll)inf))) - xl - 1;
                    b += max(0ll,sl[p] - sl[pos[1] - 1]);
                    break;
                }
                r -= xl[ed] - y;
                b += sl[ed - 1] - sl[pos[1] - 1];
                y = xl[ed];
                if(ed == pos[1]) cnt++;
                else cnt = 0;
                pos[1] = ed;
                if(al[pos[1]] > b) face = !face;
            }
            else
            {
                int stp = xl[pos[0]];
                assert(y >= stp);
                if(y - stp > r) break;
                r -= y - stp;
                y = stp;
                int ed = fh(pos[0],b);
                if(ed <= 0 || y - xl[ed] > r)
                {
                    int p = lower_bound(xl + 1,xl + n + 1,int(max(y - r,(ll)-inf))) - xl;
                    b += max(0ll,sl[pos[0]] - sl[p - 1]);
                    break;
                }
                r -= y - xl[ed];
                b += sl[pos[0]] - sl[ed];
                y = xl[ed];
                if(ed == pos[0]) cnt++;
                else cnt = 0;
                pos[0] = ed;
                if(al[pos[0]] > b) face = !face;
            }
        }
        // sumt += tt;
        write(b);
        if(i != q) putc(' ');
    }
    putc('\n');
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // printf("start\n");
    // return 0;
    int c,T;
    read(c),read(T);
    while(T--)
        solve();
    // cerr << clock() << "us" << endl;
    // cerr << sumt << endl;
    flush();
    return 0;
}