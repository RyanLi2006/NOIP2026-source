#include<bits/stdc++.h>

using namespace std;
using LL = long long;

LL c, t, a, b, ret, diff;

LL lcm(LL a, LL b)
{
    return a / __gcd(a, b) * b;
}

void C(LL x)
{
    if(a <= x)    
        ret = min(ret, lcm(x, x + diff));
    else
        ret = min(ret, lcm(k + ((a + x - 1) / x) * x - a, b + ((a + x - 1) / x) * x - a));
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b; (a > b) && (swap(a, b), 1);
        ret = lcm(a, b), diff = b - a;
        for(LL i = 1; i <= sqrt(diff); i++)
            if(diff % i == 0)
                C(i), C(diff / i);
        cout << ret << "\n";
    }
    return 0;
}