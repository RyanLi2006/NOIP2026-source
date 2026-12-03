#include<bits/stdc++.h>
using namespace std;
int a[500005] ,x[500005], xx[500005];
long long s1[500005], s2[500005], s3[500005];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while(T--)
    {
        int n, q;
        cin >> n >> q;
        for(int i = 1;i <= n;i++) scanf("%d", &a[i]);
        for(int i = 1;i <= n;i++) scanf("%d", &x[i]);
        s2[0] = 0;
        for(int i = 1;i <= n;i++)
        {
            xx[i] = x[n + 1 - i];
            s1[i] = a[i] - s2[i - 1];
            s2[i] = s2[i - 1] + a[i];
            //cout << s1[i] << " " << s2[i] << endl;
        }
        for(int i = n;i >= 1;i--)
        {
            s3[n + 1 - i] = a[i] - (s2[n] - s2[i - 1]);
        }
        while(q--)
        {
            int y;
            long long t, b;
            cin >> b >> y >> t;
            int orj = b;
            bool face = true;
            int id = lower_bound(x + 1, x + n + 1, y) - x;
            if(id == n + 1 || (id == 1 && b < a[1]))
            {
                cout << b << " ";
                continue;
            }
            x[0] = -1e9 - 1;
            t += (y - x[id - 1]);
            id--;
            s1[0] = 1e18;
            int las = 0;
            while(t > 0)
            {
                if(face)
                {
                    int to = lower_bound(s1 + id + 1, s1 + n + 1, b - s2[id]) - s1;
                    if(to == n + 1)
                    {
                        if(t >= (x[n] - x[id]))
                        {
                            b = (s2[n] - s2[id]) + orj;
                            break;
                        }
                        else
                        {
                            to = lower_bound(x + 1, x + n + 1, x[id] + t + 1) - x;
                            b = (s2[to - 1] - s2[id]) + orj;
                            break;
                        }
                    }
                    if(t >= (x[to] - x[id]))
                    {
                        face = false;
                        if(b == las) break;
                        b = (s2[to - 1] - s2[id]) + orj;
                        las = b;
                        id = to;
                        t -= (x[to] - x[id]);
                    }
                    else
                    {
                        to = lower_bound(x + 1, x + n + 1, x[id] + t + 1) - x;
                        b = (s2[to - 1] - s2[id]) + orj;
                        break;
                    }
                }
                else
                {
                    int idd = n + 1 - id;
                    int to = lower_bound(s3 + idd + 1, s3 + n + 1, b - (s2[n] - s2[id - 1])) - s3;
                    if(to == n + 1)
                    {
                        if(t >= (xx[idd] - xx[n]))
                        {
                            b = s2[id - 1] + orj;
                            break;
                        }
                        else
                        {
                            to = lower_bound(xx + 1, xx + n + 1, xx[id] + t + 1) - xx;
                            b = (s2[id - 1] - s2[to]) + orj;
                            break;
                        }
                    }
                    if(t >= (xx[idd] - x[to]))
                    {
                        face = true;
                        if(b == (s2[idd - 1] - s2[to]) + orj) break;
                        b = (s2[idd - 1] - s2[to]) + orj;
                        id = (n + 1 - to);
                        t -= (xx[idd] - x[to]);
                    }
                    else
                    {
                        to = lower_bound(xx + 1, xx + n + 1, xx[id] + t + 1) - xx;
                        b = (s2[id - 1] - s2[to]) + orj;
                        break;
                    }
                }
                //cout << id << " " << face << " " << b << endl;
            }
            printf("%lld ", b);
        }
        cout << endl;
    }
    //cout << lower_bound(a + 1, a + n + 1, 10) - a;

    return 0;
}
