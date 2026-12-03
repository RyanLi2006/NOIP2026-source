#include <cstdio>
#define min(a, b) (((a) < (b)) ? (a) : (b))
__int128 calc(long long a, long long b, long long gcd)
{
    long long x = (a + gcd - 1) / gcd * gcd - a;
    __int128 a_x = a + x;
    __int128 b_x = b + x;
    return a_x * b_x / gcd;
}
void solve()
{
    long long a, b;
    scanf("%lld %lld", &a, &b); // Forget to read in
    if(a < b) a ^= b ^= a ^= b; // swap a, b
    long long diff = a - b;
    if(diff == 0) // special tasks
    {
        printf("%lld\n", a);
        return ;
    }
    else
    {
        long long ans = a * b;
        for(long long i = 1; i * i <= diff; i++)
        {
            if(diff % i == 0)
            {
                ans = min(ans, calc(a, b, i));
                ans = min(ans, calc(a, b, diff / i));
            }
        }
        printf("%lld\n", ans);
    }
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    scanf("%d %d", &c, &t);
    while(t--) solve();
    return 0;
}
// lcm(a + x, b + x) = (a + x) * (b + x) / gcd(a + x, b + x) = (a + x) * (b + x) / gcd(a - b, b + x)
// then count all the factors of a - b(0 is the special)
// only 5 minutes idea:)
// finish at 8:42
// totally finish at 8:57 
