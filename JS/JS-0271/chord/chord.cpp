#include <bits/stdc++.h>
#define int long long
using namespace std;
int a,b,_,T;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> _ >> T;
    while(T--)
    {
        cin >> a >> b;
        if(a > b)
            swap(a,b);
        int x = b - a;
        if(x == 0)
        {
            cout << a << "\n";
            continue;
        }
        if(x > a)
        {
            int mn = 1e14,idmn = 1;
            for(int i = 1;i * i <= x;i++)
            {
                if(x % i == 0)
                {
                    int tx = i,ty = x / i;
                    if(ty >= a)
                    {
                        if(mn > ty - a)
                        {
                            mn = ty - a;
                            idmn = ty; 
                        }
                    }
                    if(tx >= a)
                    {
                        if(mn > tx - a)
                        {
                            mn = tx - a;
                            idmn = tx;
                        }
                    }
                }
            }
            int num = x / idmn;
            cout << idmn * (num + 1) << "\n";
        }
        else
        {
            int num = a / x;
            if(num * x != a)
            {
                num ++;
            }
            cout << x * (num + 1ll) * num << "\n";
        }
    }
    //cerr << clock() * 1.0 / CLOCKS_PER_SEC << "\n";
    return 0;
}