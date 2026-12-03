#include <cstdio>
#include <iostream>
#define max(a, b) (((a) > (b)) ? (a) : (b))
int c, t;
int n, q;
long long a[500010];
long long sa[500010];
long long require[500010];
long long x[500010];
bool mp[8010];
long long read()
{
    int f = 1;
    long long num = 0;
    char ch = getchar();
    while(!((ch == '-') || ('0' <= ch && ch <= '9'))) ch = getchar();
    if(ch == '-')
    {
        f *= -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9')
    {
        num = num * 10 + ch - '0';
        ch = getchar();
    }
    return num * f;
}
void write(long long x)
{
    if(x == 0) return ;
    write(x / 10);
    putchar(x % 10 + '0');
}
void small_solve_1(int k)
{
    long long b, y, r;
//        scanf("%lld %lld %lld", &b, &y, &r);
    b = read();
    y = read();
    r = read();
    int L_monster, R_monster;
    int dir = 1;
    for(int i = 0; i <= n; i++) if(x[i] < y && y < x[i + 1])
    {
        L_monster = i;
        R_monster = i + 1;
        break;
    }
    while(r >= 0)
    {
        if(dir == 1)
        {
            r -= x[R_monster] - y;
            y = x[R_monster];
            if(r < 0) break;
            if(a[R_monster] <= b) b += a[R_monster++];
            else dir *= -1;
        }
        else
        {
            r -= y - x[L_monster];
            y = x[L_monster];
            if(r < 0) break;
            if(a[L_monster] <= b) b += a[L_monster--];
            else dir *= -1;
        }
        if(mp[(R_monster - L_monster) * dir + (dir < 0 ? 30 : 0)]) break;
        mp[(R_monster - L_monster) * dir + (dir < 0 ? 30 : 0)] = true;
    }
    for(int i = 0; i <= 30; i++) mp[i] = false;
    write(b);
    if(k != q) putchar(' ');
}
void small_solve_2(int k)
{
    long long b, y, r;
//        scanf("%lld %lld %lld", &b, &y, &r);
    b = read();
    y = read();
    r = read();
    int L_monster, R_monster;
    int dir = 1;
    for(int i = 0; i <= n; i++) if(x[i] < y && y < x[i + 1])
    {
        L_monster = i;
        R_monster = i + 1;
        break;
    }
    while(r >= 0)
    {
        if(dir == 1)
        {
            r -= x[R_monster] - y;
            y = x[R_monster];
            if(r < 0) break;
            if(a[R_monster] <= b) b += a[R_monster++];
            else dir *= -1;
        }
        else
        {
            r -= y - x[L_monster];
            y = x[L_monster];
            if(r < 0) break;
            if(a[L_monster] <= b) b += a[L_monster--];
            else dir *= -1;
        }
        if(mp[(R_monster - L_monster) * dir + (dir < 0 ? 8000 : 0)]) break;
        mp[(R_monster - L_monster) * dir + (dir < 0 ? 8000 : 0)] = true;
    }
    for(int i = 0; i <= 8000; i++) mp[i] = false;
    write(b);
    if(k != q) putchar(' ');
}
void small_solve_3(int k)
{
    long long b, y, r;
    b = read();
    y = read();
    r = read();
    int L = 0, R = n;
    while(L < R)
    {
        int mid = (L + R + 1) >> 1; 
        if(require[mid] > b || x[mid] - y > r) R = mid - 1;
        else L = mid;
    }
    write(b + sa[L]);
    if(k != q) putchar(' ');
}
void solve()
{
//    scanf("%d %d", &n, &q);
//    for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
//    for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
    n = read();
    q = read();
    for(int i = 1; i <= n; i++) a[i] = read();
    for(int i = 1; i <= n; i++) sa[i] = sa[i - 1] + a[i];
    for(int i = 1; i <= n; i++) require[i] = max(require[i - 1], a[i] - sa[i - 1]);
    for(int i = 1; i <= n; i++) x[i] = read();
    x[0] = -2e18;
    a[0] = 2e18;
    x[n + 1] = 2e18;
    a[n + 1] = 2e18;
    for(int k = 1; k <= q; k++)
    {
        if(c <= 3) small_solve_1(k);
        else if(4 <= c && c <= 9) small_solve_2(k);
        else if(15 <= c && c <= 17) small_solve_3(k);
    }
    puts("");
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
//    scanf("%d %d", &c, &t);
    c = read();
    t = read();
    while(t--) solve();
    return 0;
}
// Bad news: only 36pts (maybe update later)
// New: 48pts
// Finish at 11:54
