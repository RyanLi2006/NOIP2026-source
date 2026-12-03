#include <bits/stdc++.h>
using namespace std;
long long a,b,c,t;
long long gcd(long long x,long long y)
{
    if (y == 0)
    {
        return x;
    }
    return gcd(y,x%y);
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if (a < b)
        {
            swap(a,b);
        }
        if (a % b == 0)
        {
            cout << a << '\n';
        }
        else
        {
            long long d = a - b;
            if (d==1)
            {
                cout << a*b<< '\n';
            }
            else
            {
                long long am=(a/d+1)*d;
                long long bm=(b/d+1)*d;
                if (a % d == 0 && b % d == 0)
                {
                    cout << a*b / gcd(a,b) << '\n';
                    continue;
                }
                if (a % d == 0)
                {
                    am -= d;
                }
                if (b % d == 0)
                {
                    bm -= d;
                }
                if (am - a == bm - b)
                {
                    if(am % bm != 0)
                    {
                        long long r1 = am / d;
                        long long r2 = bm / d;
                        cout << r1 * r2 / gcd(r1,r2) * d << '\n';
                        continue;
                    }
                    if (d < 2*b)
                    {
                        cout << am << '\n';
                        continue;
                    }
                    for (int i = min((long long)sqrt(d)+1,(long long)d/b);i >= 1;i--)
                    {
                        if (d % i == 0)
                        {
                            long long q1 = d/i;
                            if (q1 > b)
                            {
                                am = (a/q1+1)*q1;
                                bm = (b/q1+1)*q1;
                                if (am - a == bm - b)
                                {
                                    break;
                                }
                            }
                        }
                    }
                    cout << am << '\n';
                }
                else
                {
                    cout << a * b << '\n';
                }
            }
        }
    }
    return 0;
}
