#include <algorithm>
#include <cstdio>
#include <iostream>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5, N2 = 2e3 + 5;
int c, t, n, q, a[N], x[N];ll prea[N];

ll mnrL[N2][N2], mnrR[N2][N2];
int checkR(int pos, ll b, ll t)
{
    int l = pos, r = n, res = 0;
    while(l <= r)
    {
        int m = (l + r) >> 1;
//        printf("%d %d %dcheck\n", l, m, r);
        if(x[m] - x[pos] <= t && mnrR[pos][m] <= b)res = m, l = m + 1;
        else r = m - 1;
    }
    return res;
}
int checkL(int pos, ll b, ll t)
{
    int l = 1, r = pos, res = 0;
    while(l <= r)
    {
        int m = (l + r) >> 1;
        if(x[pos] - x[m] <= t && mnrL[m][pos] <= b)res = m, r = m - 1;
        else l = m + 1;
    }
    return res;
}
void solveN2()
{
    for(int l = 1;l <= n;l++)
    {
        ll mx = 0, sm = 0;
        for(int r = l;r <= n;r++)
            mnrR[l][r] = max(mx, a[r] - sm), mx = max(mx, mnrR[l][r]), sm += a[r];
    }
    for(int r = 1;r <= n;r++)
    {
        ll mx = 0, sm = 0;
        for(int l = r;l >= 1;l--)
            mnrL[l][r] = max(mx, a[l] - sm), mx = max(mx, mnrL[l][r]), sm += a[l];
    }
    for(int i = 1;i <= q;i++)
    {
        ll b, b0, t, res;int y, l, r;
        scanf("%lld%d%lld", &b, &y, &t), b0 = b, l = lower_bound(x + 1, x + n + 1, y) - x - 1, r = lower_bound(x + 1, x + n + 1, y) - x;
//        printf("%d %d %d %lldstt\n", l, r, y, t);
        while(r != n + 1 && (a[l] <= b || a[r] <= b))
        {
            if(t < x[r] - y)break;
            int nxt = checkR(r, b, t - (x[r] - y));
//            printf("%dnxt ", nxt);
            if(!nxt)nxt = r - 1;
            r = nxt + 1, t -= (x[nxt + 1] - y), b = b0 + prea[r - 1] - prea[l], y = x[nxt + 1];
            if(r == n + 1)break;
//            printf("%d %d %d %lldtoR\n", l, r, y, t);

            if(l == 0 || t < y - x[l])break;
            nxt = checkL(l, b, t - (y - x[l]));
//            printf("%dnxt ", nxt);
            if(!nxt)nxt = l + 1;
            l = nxt - 1, t -= (y - x[nxt - 1]), b = b0 + prea[r - 1] - prea[l], y = x[nxt - 1];
            if(l == 0)break;
//            printf("%d %d %d %lldtoL\n", l, r, y, t);
        }
        printf("%lld", b);
        if(i != q)printf(" ");
    }
    puts("");
}

ll mnpre[N];
int getR(ll b, ll t)
{
    int l = 1, r = n, res = 0;
    while(l <= r)
    {
        int m = (l + r) >> 1;
        if(x[m] - x[1] <= t && mnpre[m] <= b)res = m, l = m + 1;
        else r = m - 1;
    }
    return res;
}
void solveC()
{
	ll mx = 0, sm = 0;
	for(int r = 1;r <= n;r++)mnpre[r] = max(mx, a[r] - sm), mx = max(mx, mnpre[r]), sm += a[r];
	for(int i = 1;i <= q;i++)
	{
        ll b, t, res;int y, ed;
        scanf("%lld%d%lld", &b, &y, &t);
        if(x[1] - y <= t)b += prea[getR(b, t - (x[1] - y))];
        printf("%lld", b);
        if(i != q)printf(" ");
	}
	puts("");
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

    scanf("%d%d", &c, &t);
    while(t--)
    {
        scanf("%d%d", &n, &q);
        for(int i = 1;i <= n;i++)scanf("%d", &a[i]), prea[i] = prea[i - 1] + a[i];
        for(int i = 1;i <= n;i++)scanf("%d", &x[i]);
        if(c <= 9)solveN2();
        else if(15 <= c && c <= 17)solveC();
    }
    return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/
