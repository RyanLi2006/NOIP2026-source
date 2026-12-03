#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
int a[500005];
int x[500005];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    int n,q;
    for(int i = 1;i <= t;i++)
    {
        cin >> n >> q;
        int minm = 1e9+1;
        int maxm = -1e9-1;
        for(int j = 1;j <= n;j++)
            cin >> a[j];
        for(int j = 1;j <= n;j++)
        {
            cin >> x[j];
            minm = min(minm,x[j]);
            maxm = max(maxm,x[j]);
        }
        long long b,y,r;
        int dir = 1;
        for(int j = 1;j <= q;j++)
        {
            cin >> b >> y >> r;
            if(y >= maxm)
            {
                cout << b << " ";
                continue;
            }
            int p;
            while(r >= 0)
            {
                if((y >= maxm && dir == 1)||(y <= minm) && dir == -1)
                {
                    cout << b <<" ";
                    break;
                }
                if(dir == 1)
                {
                    p = upper_bound(x+1,x+n+1,y) - x;
                }
                else
                {
                    p = upper_bound(x+1,x+n+1,y) - x - 1;
                }
                r -= abs(x[p] - y);
                y = x[p];
                if(a[p] != -1 && b >= a[p])
                {
                    b += a[p];
                    a[p] = -1;
                }
                else if(a[p] != -1 && b < a[p])
                {
                    dir = -1;
                }
            }
            cout << b << " ";

        }
        cout << endl;

    }
    return 0;
}
