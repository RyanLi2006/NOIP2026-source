#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
const int l = 20;
int read()
{
    char c = getchar();
    int f = 1, res = 0;
    while(c < '0' || c > '9')
    {
        if(c == '-')    f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9')
    {
        res = (res << 1) + (res << 3) + (c - '0');
        c = getchar();
    }
    return res * f;
}
int n, q, sum[N], x2[N], a2[N], x[N], a[N], st[N][l], lg[N];
int getsum(int l, int r)
{
    l = max(1ll, l);
    r = min(n, r);
    return sum[r] - sum[l - 1];
}
void init()
{
    for(int j = 1; (1 << j) <= n; j++)
        for(int i = 1; i + (1 << j) - 1 <= n; i++)
            st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
}
int query(int l, int r)
{
    int k = lg[r - l + 1];
    return max(st[l][k], st[r - (1 << k) + 1][k]);
}
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    lg[1] = 0;
    for(int i = 2; i < N; i++)  lg[i] = lg[i / 2] + 1;
    int _, ttt;
    _ = read(), ttt = read();
    while(ttt--)
    {
        n = read(), q = read();
        for(int i = 1; i <= n; i++)
        {
            a[i] = read();
            sum[i] = sum[i - 1] + a[i];
            st[i][0] = a[i] - sum[i - 1];
        }
        init();
        for(int i = 1; i <= n; i++) x[i] = read();
        if(_ >= 15 && _ <= 17)
        {
            while(q--)
            {
                int b, y, t;
                b = read(), y = read(), t = read();
                int pos1 = upper_bound(x + 1, x + n + 1, y) - x;
                int pos2 = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
                if(pos1 > pos2)
                {
                    cout << b << " " ;
                    continue;
                }
                int l = pos1, r = pos2, R = -1;
                while(l <= r)
                {
                    int mid = l + r >> 1;
                    if(query(pos1, mid) + sum[pos1 - 1] <= b)
                    {
                        R = mid;
                        l = mid + 1;
                    }
                    else
                        r = mid - 1;
                }
                if(R == -1)
                    R = pos1 - 1;
                cout << b + getsum(pos1, R) << " " ;
            }
            cout << "\n" ;
            continue;
        }
        while(q--)
        {
            int b, y, t;
            b = read(), y = read(), t = read();
            int pos = upper_bound(x + 1, x + n + 1, y) - x;
            for(int i = 1; i < pos; i++)
            {
                x2[i] = x[i];
                a2[i] = a[i];
            }
            a2[pos] = 0, x2[pos] = y;
            for(int i = pos + 1; i <= n + 1; i++)
            {
                x2[i] = x[i - 1];
                a2[i] = a[i - 1];
            }
            int n2 = n + 1;
            int cur = pos;
            while(t > 0)
            {
                bool flag1 = 0, flag2 = 0;
                while(cur < n2 && x2[cur + 1] - x2[cur] <= t && b >= a2[cur + 1])
                {
                    b += a2[cur + 1];
                    t -= x2[cur + 1] - x2[cur];
                    a2[cur + 1] = 0;
                    cur++;
                    flag1 = 1;
                }
                if(cur == n2)  break;
                if(x2[cur + 1] - x2[cur] > t) break;
                while(cur > 1 && x2[cur] - x2[cur - 1] <= t && b >= a2[cur - 1])
                {
                    b += a2[cur - 1];
                    t -= x2[cur] - x2[cur - 1];
                    a2[cur - 1] = 0;
                    cur--;
                    flag2 = 1;
                }
                if(cur == 1)  break;
                if(x2[cur] - x2[cur - 1] > t)   break;
                if(!flag1 && !flag2)    break;
            }
            cout << b << " " ;
        }
        cout << "\n" ;
    }
    return 0;
}
