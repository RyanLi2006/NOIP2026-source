#include <bits/stdc++.h>
using namespace std;
long long gcd(int x,int y)
{
    if(y % x == 0) return x;
    else return gcd(y % x,x);
}
long long a,b,m;
int c,t;
long long ans = 1;
int main()
{
    ios::sync_with_stdio(false);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    for(int i = 1;i <= t;i++)
    {
        cin >> a >> b;
        if(a > b)
        {
            long long c = a;
            a = b;
            b = c;
        }
        ans = a * b / gcd(a,b);
        m = b - a;
        long long x = b - 2 * a;
        if(b > 2 * a)
        {
            for(long long j = 0;j <= x;j++)
            {
                if(m % (a + j) == 0)
                {
                    ans = min(ans,b + j);
                    break;
                }
            }
        }
        else if(b < 2 * a && b > a)
        {
            long long res;
            for(long long j = 1;j <= 2 * a - b;j++)
            {
                if((b + j) % m == 0)
                {
                    ans = min(ans,(a + j) * (b + j) / m);
                    break;
                }
            }
        }
        cout << ans << endl;
    }
    return 0;
}