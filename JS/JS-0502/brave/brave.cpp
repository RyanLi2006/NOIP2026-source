#include <iostream>
#include <algorithm>
using namespace std;
int c,t;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while (t--)
    {
        int n,q,a[500005],x[500005],c[500005],z[500005],h[500005];
        cin >> n >> q;
        for (int i = 1;i <= n;i++)
            cin >> a[i];
        cin >> x[1];
        for (int i = 2;i <= n;i++)
            cin >> x[i];
        for (int i = 1;i <= n;i++)
        {
            h[i] = a[n - i + 1];
            z[i] = -x[n - i + 1];
        }
        while (q--)
        {
            long long b,y,r;
            cin >> b >> y >> r;
            if (y > x[n])
            {
                cout << b << " ";
                continue;
            }
            long long sum = 0,p,num = 0;
            long long xma,xmi;
            bool f = 1;
            p = lower_bound(x + 1,x + n + 1,y) - x;
            q = lower_bound(z + 1,z + n + 1,-y) - z;
            if (z[q] == -y && b < h[q])
                xmi = -y - 1;
            else
                xmi = y;
            sum += x[p] - y;
            if (sum > r)
            {
                cout << b << " ";
                continue;
            }
            if (sum == r)
            {
                if (b >= a[p])
                {
                    cout << b + a[p] << " ";
                    continue;
                }
                else
                {
                    cout << b << " ";
                    continue;
                }
            }
            y = x[p];
            if (b >= a[p])
            {
                b += a[p];
                xma = x[p];
                num++;
                if (num == n)
                {
                    cout << b << " ";
                    continue;
                }
            }
            else
            {
                y = 0;
                xma = x[p] - 1;
            }
            while (sum <= r)
            {
                if (f == 1)
                {
                    p = upper_bound(x + 1,x + n + 1,xma) - x;
                    sum += x[p] - y;
                    if (sum > r)
                        break;
                    y = x[p];
                    if (b >= a[p])
                    {
                        b += a[p];
                        xma = x[p];
                        num++;
                        if (num == n)
                            break;
                    }
                    else
                    {
                        f = 0;
                        y = -y;
                    }
                }
                else
                {
                    p = upper_bound(z + 1,z + n + 1,xmi) - z;
                    sum += z[p] - y;
                   // if (sum > r)
                        //break;
                    y = z[p];
                    if (b >= h[p])
                    {
                        b += h[p];
                        xmi = z[p];
                        num++;
                        //if (num == n)
                            //break;
                    }
                    else
                    {
                        f = 1;
                        y = -y;
                    }
                }

            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
