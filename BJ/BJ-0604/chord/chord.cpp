#include <bits/stdc++.h>
using namespace std;
#define int long long

int c, t;
int a, b;

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a < b) swap(a, b);
        if(a == b) cout << a << '\n';
        else
        {
            int tmp = a - b;
            int ans = 0x3f3f3f3f3f3f3f3f;
            for(int i = 1; i * i <= tmp; i++)
            {
                if(tmp % i == 0)
                {
                    int k = i * ceil(a * 1.0 / i);
                    ans = min(ans, k * (k + b - a) / __gcd(a - b, k));

                    int j = tmp / i;
                    k = j * ceil(a * 1.0 / j);
                    ans = min(ans, k * (k + b - a) / __gcd(a - b, k));
                }
            }
            cout << ans << '\n';
        }
        
    }

    return 0;
}