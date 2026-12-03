#include <iostream>
#include <algorithm>
using namespace std;

#define ULL unsigned long long

inline ULL gcd(ULL a, ULL b) {
    return (b==0 ? a : gcd(b, a%b));
}

inline ULL lcm(ULL a, ULL b) {
    return a * b / gcd(a, b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    while (t--)
    {
        ULL a, b; cin >> a >> b;
        ULL ans = 1e18;
        for (ULL x = 0; x <= 1e6; x++)
            ans = min(ans, lcm(x + a, x + b));
        cout << ans << '\n';
    }
    return 0;
}
