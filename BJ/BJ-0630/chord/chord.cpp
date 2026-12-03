#include<bits/stdc++.h>
#define int long long
using namespace std;

int a,b;

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin >> c >> t;
    for(int times = 1;times <= t;times++)
    {
        cin >> a >> b;
        a = a + b;
        b = max(b,a - b);
        a = a - b;
        if(a == b)
        {
            cout << a << endl;
            continue;
        }
        int d = b - a;
        if(a <= d)
        {
            int nd = 1LL << 30;
            for(int i = 1;i * i <= d;i++)
            {
                if(d % i == 0)
                {
                    if(i >= a)
                    {
                        nd = min(nd,i);
                        break;
                    }
                    if(d / i >= a)
                    {
                        nd = min(nd,d / i);
                    }
                }
            }
            b += nd - a;
            cout << b << endl;
        }
        else
        {
            int na = d * (ceil((long double)a / (long double)d));
            b += (na - a);
            cout << b * (na / d) << endl;
        }
    }
    return 0;
}
