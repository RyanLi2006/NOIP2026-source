#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;
int a[500005],x[500005],d[500005],k[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        memset(d,0,sizeof(d));
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(k,0,sizeof(k));
        int n,q;
        cin >> n >> q;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        for (int i = 1;i <= n;i++)
        {
            cin >> x[i];
        }
        for (int j = 1;j <= q;j++)
        {
            int b,y;
            long long r;
            cin >> b >> y >> r;
            long long nxp = 1e9,nxt = 1e9,nxb = 0,dir = 1;
            for (int i = 1;i <= n;i++)
            {
                if (x[i] >= y && d[i] == 0)
                {
                    nxp = i;
                    nxt = x[i] - y;
                    nxb = a[i];
                    break;
                }
            }
            while (r - nxt >= 0 && nxp != 1e9)
            {
                if (nxp == 0 || nxp == n + 1) break;
                r -= nxt;
                y = x[nxp];
                if (b >= nxb)
                {
                    b += nxb;
                    d[nxp] = 1;
                }
                else
                {
                    if (k[nxp] == 1) break;
                    long long tmp = dir;
                    dir = -tmp;
                    k[nxp] = 1;
                }
                if (dir == 1)
                {
                    for (int i = nxp + 1;i <= n + 1;i++)
                    {
                        if (d[i] == 0)
                        {
                            nxp = i;
                            nxt = x[i] - y;
                            nxb = a[i];
                            break;
                        }
                    }
                }
                else
                {
                    for (int i = nxp - 1;i >= 0;i--)
                    {
                        if (d[i] == 0)
                        {
                            nxp = i;
                            nxt = y - x[i];
                            nxb = a[i];
                            break;
                        }
                    }
                }

            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
