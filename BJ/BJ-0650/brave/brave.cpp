#include <bits/stdc++.h>
using namespace std;
#define int long long

int read()
{
    int x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')
            f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}
int a[500010], x[500010], maxn[500010], sum[1000010], sumb[1000010];
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c = read(), t = read();
    while(t--)
    {
        int n = read(), q = read();
        for(int i = 1; i <= n; i++)
            a[i] = read();
        for(int i = 1; i <= n; i++)
            x[i] = read();
        if(c >= 15 && c <= 17)
        {
            for(int i = 1; i <= n; i++)
            {
                maxn[i] = max(maxn[i - 1], a[i] - sum[i - 1]);
                sum[i] = sum[i - 1] + a[i];
            }
            int b, y, r, ll, rr, ans;
            while(q--)
            {
                b = read();
                y = read();
                r = read();
                ll = 1, rr = n, ans = 0;
                int mid;
                while(ll <= rr)
                {
                    mid = (ll + rr) >> 1;
                    if(x[mid] - y <= r && b >= maxn[mid])
                    {
                        ans = mid;
                        ll = mid + 1;
                    }
                    else
                        rr = mid - 1;
                }
                cout << b + sum[ans] << " ";
            }
            cout << "\n";
        }
        else
        {
            int b, y, r;
            while(q--)
            {
                b = read();
                y = read();
                r = read();
                int posl = n + 1, posr, d = 1;
                for(int i = 1; i <= n; i++)
                {
                    if(x[i] >= y)
                    {
                        posl = posr = i;
                        break;
                    }
                }
                if(posl == n + 1)
                {
                    cout << b << " ";
                    continue;
                }
                for(int i = 0; i <= n; i++)
                {
                    sum[i] = 1e18;
                    sumb[i] = 0;
                }
                sum[0] = 0;
                sumb[0] = b;
                sum[1] = x[posl] - y;
                int s = sum[1], ans = b;
                int posl2 = posl, posr2 = posr;
                if(b >= a[posl])
                {
                    b += a[posl];
                    sumb[1] = b;
                }
                else
                {
                    d = -1;
                    posr--;
                    sumb[1] = b;
                }
                int cnt = 0;
                for(int i = 2; ; i++)
                {
                    if(sum[i - 1] > r)
                        break;
                    ans = sumb[i - 1];
                    if(d == 1)
                    {
                        if(posr == n)
                            break;
                        s += x[posr + 1] - x[posr];
                        sum[i] = s;
                        posr2++;
                        if(b >= a[posr + 1])
                            b += a[posr + 1], posr++, cnt = 0;
                        else
                            s += x[posr + 1] - x[posl2], d = -1, cnt++;
                        sumb[i] = b;
                    }
                    else
                    {
                        if(posl == 1)
                            break;
                        s += x[posl] - x[posl - 1];
                        sum[i] = s;
                        posl2--;
                        if(b >= a[posl - 1])
                            b += a[posl - 1], posl--, cnt = 0;
                        else
                            s += x[posr2] - x[posl], d = 1, cnt++;
                        sumb[i] = b;
                    }
                    if(cnt == 2)
                        break;
                }
                cout << ans << " ";
            }
            cout << "\n";
        }
    }
    return 0;
}
