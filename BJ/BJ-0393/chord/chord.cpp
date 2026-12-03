#include <bits/stdc++.h>
using namespace std;
long long solve(long long a, long long b)
{
    long long cnt = 1;
    for(long long i = 2; i * i <= b; i++)
    {
        if(b % i == 0 && a % i == 0)
        {
            cnt = max(cnt, i);
        }
    }
    return cnt;
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= m; i++)
    {
        long long a, b;
        cin >> a >> b;
        long long c = max(a, b);
        long long d = min(a, b);
        if(c == d)
        {
            cout << c << endl;
            continue;
        }
        if(c % d == 0)
        {
            cout << c << endl;
            continue;
        }
        long long k = c / d;
        if(k == 1)
        {

            long long ans = c * d;
            long long cnt = solve(c, d);
            cout << ans / cnt << endl;
        }else
        {
            long long ans = 0;
            while(k > 1)
            {

                if((c - k * d) % (k - 1) == 0)
                {
                    break;
                }
                k--;
            }
            ans = (c - k * d) / (k - 1);
            cout << c + ans << endl;
        }
    }
    return 0;
}
