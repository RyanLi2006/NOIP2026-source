#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a < b) swap(a,b);
        if(a % b == 0)
        {
            cout << a << "\n";
            continue;
        }
        if(a == b + 1)
        {
            cout << a * b << "\n";
            continue;
        }
        if(a * b <= 1000000)
        {
            for(long long x = 1; x <= a * b - a; x++)
            {
                if((a + x) % (b + x) == 0)
                {
                    cout << a + x << "\n";
                    break;
                }
            }
        }
        else
        {
            long long now = a / b;
            if(c >= 16 && c <= 18)
            {
                long long ans1 = a * b;
                long long ok;
                if(b % (a - b) == 0) ok = b / (a - b);
                else ok = b / (a - b) + 1;
                if(a < 2 * b)
                {
                    long long ans2 = ok * (ok + 1) * (a - b);
                    cout << min(ans1,ans2) << "\n";
                    continue;
                }
            }
            if(a < 2 * b)
            {
                long long ans = a / __gcd(a,b) * b;
                cout << ans << "\n";
                continue;
            }
            for(long long i = now; i >= 2; i--)
            {
                long long rs = a - i * b;
                if(rs % (i - 1) == 0)
                {
                    long long so = rs / (i - 1);
                    cout << a + so << "\n";
                    break;
                }
            }
        }
    }
    return 0;
}
