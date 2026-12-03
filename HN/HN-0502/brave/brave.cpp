#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int n, q, a[N], sum[N], d[N], maxx;
int zuobiao(int k)
{
    int l = 1, r = n;
    while(l <= r)
    {
        int mid = l + r >> 1;
        if(d[mid] > k) r = mid - 1;
        else l = mid + 1;
    }
    return (r + 1);
}
int erfen(int t, int x, int now)
{
    int l = now, r = n;
    while(l <= r)
    {
        int mid = l + r >> 1;
        if(d[mid] - x <= t) l = mid + 1;
        else r = mid - 1;
    }
    return (l - 1);
}
void solve()
{
    scanf("%lld %lld", &n, &q);
    maxx = 0;
    for(int i = 1; i <= n; i ++)
    {
        scanf("%lld", &a[i]);
        sum[i] = sum[i - 1] + a[i];
        maxx = max(maxx, a[i]);
    }
    for(int i = 1; i <= n; i ++)
    {
        scanf("%lld", &d[i]);
    }
    while(q --)
    {
        int b, x, t, fangxiang = 0; scanf("%lld %lld %lld", &b, &x, &t);
        if(x > d[n])
        {
            printf("%lld ", b);
            continue;
        }
        if(b >= maxx)
        {
            int now = zuobiao(x);
            if(d[now] - x > t) printf("%lld ", b);
            else printf("%lld ", b + sum[erfen(t, x, now)] - sum[now - 1]);
            continue;
        }
        if(x < d[1])
        {
            for(int i = 1; i <= n; i ++)
            {
                t -= d[i] - x;
                x = d[i];
                if(t < 0) break;
                if(b < a[i]) break;
                b += a[i];
            }
            printf("%lld ", b);
            continue;
        }
        int nxt = zuobiao(x);
        // cout << "Q: " << zuobiao(0) << endl;
        int lst = nxt - 1;
        while(t)
        {
            t -= abs(d[nxt] - x);
            x = d[nxt];
            if(t < 0) break;
            // cout << t << " " << nxt  << " " << lst << " " << b << " " << a[nxt] << " " << a[lst] <<endl;
            if(b < a[nxt])
            {
                fangxiang ^= 1;
                swap(nxt, lst);
                if(b < a[nxt]) break;
                continue;
            }
            b += a[nxt];
            if(((!fangxiang) && zuobiao(x) >= n && nxt == n) || (fangxiang && zuobiao(x) - 1 <= 1 && nxt <= 1))
            {
                // cout << "Break! " << nxt << endl;
                break;
            }
            nxt = zuobiao(x) - fangxiang * 2;
        }
        printf("%lld ", b);
    }
    printf("\n");
}
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int C, T; scanf("%lld %lld", &C, &T);
    while(T --) solve();
    return 0;
}
/*
我常常追憶過去。
生命瞬間定格在腦海。
我將面前的時間裁剪、捲曲 揉捏成朵朵白雲 。
白雲之間異有分別，積雲厚重 而捲雲飄渺。

中間忘了

我該在哪裡停留？我問我自己。
*/