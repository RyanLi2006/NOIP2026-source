#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
int a, b;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int csidx, test;
    cin >> csidx >> test;
    while(test --)
    {
        scanf("%d%d", &a, &b);
        if(a == b)
        {
            printf("%d\n", a);
            continue;
        }
        if(a > b) swap(a, b);
        int c = b - a;
        LL ans = 1e18L;
        for(int i = 1; i * i <= c; i ++)
            if(c % i == 0)
            {
                int x = (i - (a % i)) % i;
                LL res = (LL)(a + x) * (b + x) / i;
                ans = min(ans, res);
                int d = c / i;
                x = (d - (a % d)) % d;
                res = (LL)(a + x) * (b + x) / d;
                ans = min(ans, res);
            }
        printf("%lld\n", ans);
    }
    return 0;
}
//(g++ -std=c++14 -O2 -fsanitize=address,leak,undefined -Wall -Wextra -Wshadow -Wconversion chord.cpp -o chord && time ./chord && diff chord.out chord1.ans -Bb)