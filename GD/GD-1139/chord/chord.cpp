#include<bits/stdc++.h>
#define int long long
using namespace std;

void solve()
{
    int a,b;cin >> a >> b;
    if(b < a)swap(a,b);
    int ans = a * b / __gcd(a,b);
    for(int i = 1;i * i <= b - a;i++)
    {
        if((b - a) % i)continue;
        int x1 = i - a % i;ans = min(ans,(a + x1) * (b + x1) / __gcd(a + x1,b + x1));
        int x2 = (b - a) / i - a % ((b - a) / i);ans = min(ans,(a + x2) * (b + x2) / __gcd(a + x2,b + x2));
    }
    cout << ans << '\n';
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin >> c >> T;while(T--)solve();
}
/*
将其转化为 (a+x)(b+x)/gcd(b-a,a+x)。然后直接枚举 gcd(b-a,a+x) 的值即可。
O(\sqrt V)。100pts。
*/