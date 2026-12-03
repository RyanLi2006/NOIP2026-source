#include<bits/stdc++.h>
using namespace std;
#define int long long
int lcm(int a, int b)
{
    return a * b / __gcd(a, b);
}
void solve()
{
    int a, b; scanf("%lld %lld", &a, &b);
    if(a < b) swap(a, b);
    if(a - b == 1)
    {
        printf("%lld\n", a * b);
        return ;
    }
    else if(a == b)
    {
        printf("%lld\n", a);
        return ;
    }
    int ans = lcm(a, b), cnt = a - b;
    for(int i = 1; i * i <= cnt; i ++)
    {
        if(cnt % i != 0) continue;
        int k = cnt / i;
        int x = i - (a % i), y = k - (a % k);
        ans = min(ans, min(lcm(a + x, b + x), lcm(a + y, b + y)));
    }
    printf("%lld\n", ans);
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int C, T;
    scanf("%lld %lld", &C, &T);
    while(T --) solve();
    return 0;
}