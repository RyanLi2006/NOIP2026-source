#include <cstdio>
#define MOD 100000007
int c, t;
int n;
long long p;
long long a[10];
void solve()
{
    scanf("%d %lld", &n ,&p);
    long long p1 = p;
    long long p2 = (p1 * p) % MOD;
    long long p3 = (p2 * p) % MOD;
    long long p4 = (p3 * p) % MOD;
    long long p5 = (p4 * p) % MOD;
    long long p6 = (p5 * p) % MOD;
    long long p7 = (p6 * p) % MOD;
    long long p8 = (p7 * p) % MOD;
    long long p9 = (p8 * p) % MOD;
    for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
    if(n == 1)
    {
        if(a[1] == 0) printf("%lld", (p + 1) % MOD);
        else printf("%lld", p % MOD);
        puts("");
    }
    else if(n == 2)
    {
        long long base = p2 + p3 + p4;
        if(a[1] == 0 && a[2] == 0) printf("%lld", (base + 1 + p1 + p2) % MOD);
        else if(a[1] == 0 && a[2] == 1) printf("%lld", (base + p1 + p2) % MOD);
        else if(a[1] == 0 && a[2] == 2) printf("%lld", (base + p1 + p2) % MOD);
        else if(a[1] == 1 && a[2] == 0) printf("%lld", (base + p2) % MOD);
        else if(a[1] == 1 && a[2] == 1) printf("%lld", base % MOD);
        else if(a[1] == 1 && a[2] == 2) printf("%lld", base % MOD);
        else if(a[1] == 2 && a[2] == 0) printf("%lld", (base + p2) % MOD);
        else if(a[1] == 2 && a[2] == 1) printf("%lld", (base + p3) % MOD);
        else if(a[1] == 2 && a[2] == 2) printf("%lld", base % MOD);
        puts("");
    }
    else if(n == 3)
    {
        long long base = p3 + 2 * p4 + 3 * p5 + 2 * p6 + 3 * p7 + 2 * p8 + p9;
        if(a[1] == 0 && a[2] == 0 && a[3] == 0) printf("%lld", (base + 1 + p1 + 2 * p2 + 2 * p3 + 3 * p4 + p5 + p6) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2 + 2 * p3 + 2 * p4 + p5 + p6) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 2) printf("%lld", (base + p2 + 2 * p3 + 2 * p4 + p5 + p6) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 3) printf("%lld", (base + p3 + 2 * p4 + p5 + p6) % MOD);
        else if(a[1] == 0 && a[2] == 1 && a[3] == 0) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        else if(a[1] == 0 && a[2] == 0 && a[3] == 1) printf("%lld", (base + p1 + 2 * p2) % MOD);
        puts("");
    }
    else puts("0"); 
}
int main()
{
    freopen("brid.in", "r", stdin);
    freopen("brid.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--) solve();
    return 0;
}
