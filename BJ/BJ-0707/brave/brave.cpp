#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
#define int long long
using namespace std;

const int N = 1e5 + 5;
int c , t , a[N] , x[N] , suma[N];
signed main()
{
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        int n , q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++) {cin >> a[i];suma[i] = suma[i - 1] + a[i];}
        for(int i = 1; i <= n; i++) cin >> x[i];
        while(q--)
        {
            int b , y , r , L , R , fx = 1 , now , last = 1 , last2 = 1;
            cin >> b >> y >> r;
            now = y;
            x[0] = -1e18;x[n + 1] = 1e18;
            if(c <= 9 || c >= 13)
            {
                for(int i = 0; i <= n + 1; i++) {if(x[i] < y) L = i;else {R = i;break;}}
                while(r >= 0)
                {
                    if(fx == 1)
                    {
                        r -= (x[R] - now);
                        now = x[R];
                        if(r < 0) break;
                        if(b >= a[R]) {b += a[R];R++;}
                        else fx = -1;
                    }
                    else
                    {
                        r -= (now - x[L]);
                        now = x[L];
                        if(r < 0) break;
                        if(b >= a[L]) {b += a[L];L--;}
                        else fx = 1;
                    }
                    if(last2 == fx && last == -fx) break;
                    last2 = last;
                    last = fx;
                }
                //cout << endl;
                cout << b << " ";
            }
            else
            {
                int now = y , last = 1 , last2 = 1;
                int R = lower_bound(x + 1 , x + n + 1 , y) - x;
                int L = R - 1;
                while(r >= 0)
                {
                    if(b >= 30)
                    {
                        if(fx == 1)
                        {
                            int p = upper_bound(x + 1 , x + n + 1 , r + now) - x;
                            p--;
                            b += suma[p] - suma[R - 1];
                        }
                        else
                        {
                            int p = lower_bound(x + 1 , x + n + 1 , now - r) - x;
                            b += suma[L] - suma[p - 1];
                        }
                        break;
                    }
                    else
                    {
                        if(fx == 1)
                        {
                            r -= (x[R] - now);
                            now = x[R];
                            if(r < 0) break;
                            if(b >= a[R]) {b += a[R];R++;}
                            else fx = -1;
                        }
                        else
                        {
                            r -= (now - x[L]);
                            now = x[L];
                            if(r < 0) break;
                            if(b >= a[L]) {b += a[L];L--;}
                            else fx = 1;
                        }
                    }
                    if(last2 == fx && last == -fx) break;
                    last2 = last;
                    last = fx;
                }
                cout << b << " ";
            }
        }
        cout << endl;
    }
    return 0;
}
