#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5e5 + 8;
inline int read()
{
    int num = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-')
        {
            f = 0;
        }
        ch = getchar();
    }
    while('0' <= ch && ch <= '9')
    {
        num = (num << 3) + (num << 1) + ch - '0';
        ch = getchar();
    }
    return (f == 1 ? num : -num);
}
LL c, t, n, q, b, y, r, d, a[N], x[N], vis[N];
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--)
    {
        n = read(), q = read();
        for(int i = 1; i <= n; i++)
        {
            a[i] = read();
        }
        for(int i = 1; i <= n; i++)
        {
            x[i] = read();
        }
        while(q--)
        {
            b = read(), y = read(), r = read();
            int pos = 1;
            if(y > x[n])
            {
                cout << b << " ";
                continue;
            }
            memset(vis, 0, sizeof(vis));
            while(y > x[pos])
            {
                pos++;
            }
            d = 1;
            while(r >= 0)
            {
                if(pos == 0)
                {
                    break;
                }
                r -= abs(x[pos] - y);
                if(r >= 0)
                {
                    if(b >= a[pos])
                    {
                        vis[pos] = 1;
                        b += a[pos];
                    }
                    else
                    {
                        d = -d;
                    }
                }
                else
                {
                    break;
                }
                y = x[pos];
                pos += d;
                while(vis[pos] == 1)
                {

                    pos += d;
                }
                if(pos == 0 || pos > n)
                {
                    break;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
