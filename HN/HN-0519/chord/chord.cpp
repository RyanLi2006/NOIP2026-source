#include <bits/stdc++.h>
using namespace std;
long long a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a < b) wasp(a,b);
        if (abs(a - b) == 1)
        {
            cout << a * b << "\n";
            continue;
        }
        if (c <= 18 && c >= 16)
        {
            int x = ceil(a * 1.0 / (a - b)) * (a - b);
            cout << min(a * b / __gcd(a,b),x * (x - a + b) / __gcd(x,x - a + b)) << "\n";
            continue;
        }
        if (a - b <= 1e7)
        {
            long long minn = 1000000000000000000;
            for (int i = 0;i <= a - b;i++)
            {
                minn = min(minn,(a + i) * (b + i) / __gcd(a + i,b + i));
            }
            cout << minn << "\n";
            continue;
        }
        cout << a * b / __gcd(a,b);
    }
    return 0;
}