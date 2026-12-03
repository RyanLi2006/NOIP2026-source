#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 5,LOGN = 24,INF = 0x3f3f3f3f3f3f3f3f;
ll c,t,n,q,a[N],x[N],b,y,r;
ll lg2[N],pre[N],suf[N],apre[N],asuf[N],stpre[N][LOGN],stsuf[N][LOGN];
ll Read() 
{
    ll ret = 0,f = 1; char c = getchar();
    while (!isdigit(c)) {if (c == '-') f = -1; c = getchar();}
    while (isdigit(c)) {ret = ret * 10 + c - '0'; c = getchar();}
    return ret * f;
}
int main() 
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // ios::sync_with_stdio(false);
    // cin.tie(0),cout.tie(0);
    ll lft,rgt,ti;//weihu
    ll nl,nr,lgn,tmpl,tmpr;
    bool dir,flag;
    c = Read(); t = Read();
    while (t--) 
    {
        n = Read(); q = Read();
        for (ll i = 1; i <= n; i++) 
        {
            a[i] = Read();
            pre[i] = pre[i - 1] + a[i];
            apre[i] = a[i] - pre[i - 1];
            stpre[i][0] = apre[i];
            if (i > 1) lg2[i] = lg2[i / 2] + 1;
        }
        pre[n + 1] = pre[n];
        for (ll i = 1; i <= n; i++) x[i] = Read();
        x[0] = -INF,x[n + 1] = INF;
        suf[n + 1] = 0;
        for (ll i = n; i; i--) 
        {
            suf[i] = suf[i + 1] + a[i];
            asuf[i] = a[i] - suf[i + 1];
            stsuf[i][0] = asuf[i];
        }
        suf[0] = suf[1];
        for (ll k = 1; (1 << k) <= n; k++) 
            for (ll l = 1; l + (1 << k) - 1 <= n; l++) 
            {
                stpre[l][k] = max(stpre[l][k - 1],stpre[l + (1 << (k - 1))][k - 1]);
                stsuf[l][k] = max(stsuf[l][k - 1],stsuf[l + (1 << (k - 1))][k - 1]);
            }
        for (ll i = 1; i <= q; i++) 
        {
            b = Read(); y = Read(); r = Read();
            rgt = lower_bound(x + 1,x + 1 + n,y) - x;
            lft = rgt - 1;
            ti = 0,dir = true,flag = true;
            while (ti < r) 
            {
                if (dir) 
                {
                    if (rgt > n) break;
                    if (apre[rgt] > b - pre[lft]) 
                    {
                        if (flag) flag = false;
                        else break;
                    }
                    else flag = true;
                    lgn = lg2[n - rgt + 1];
                    if (max(stpre[rgt][lgn],stpre[n - (1 << lgn) + 1][lgn]) <= b - pre[lft]) 
                        nr = n + 1;
                    else 
                    {
                        tmpl = rgt,tmpr = n;
                        for (ll k = lgn; ~k; k--) 
                            if (stpre[tmpl][k] > b - pre[lft]) tmpr = tmpl + (1 << k) - 1;
                            else tmpl = tmpr - (1 << k) + 1;
                        nr = tmpl;
                    }
                    if (x[nr] - y > r - ti) 
                    {
                        rgt = max(rgt,(ll)(upper_bound(x + 1,x + 1 + n,y + r - ti) - x));
                        ti = r,y = y + r - ti;
                    }
                    else 
                    {
                        rgt = nr,ti += x[nr] - y;
                        y = x[nr];
                    }
                    dir = false;
                }
                else 
                {
                    if (lft < 1) break;
                    if (asuf[lft] > b - suf[rgt]) 
                    {
                        if (flag) flag = false;
                        else break;
                    }
                    else flag = true;
                    lgn = lg2[lft];
                    if (max(stsuf[1][lgn],stsuf[lft - (1 << lgn) + 1][lgn]) <= b - suf[rgt]) 
                        nl = 0;
                    else 
                    {
                        tmpl = 1,tmpr = lft;
                        for (ll k = lgn; ~k; k--) 
                            if (stsuf[tmpr - (1 << k) + 1][k] > b - suf[rgt]) tmpl = tmpr - (1 << k) + 1;
                            else tmpr = tmpl + (1 << k) - 1;
                        nl = tmpr;
                    }
                    if (y - x[nl] > r - ti) 
                    {
                        lft = min(lft,(ll)(lower_bound(x + 1,x + 1 + n,y - (r - ti)) - x - 1));
                        ti = r,y = y - (r - ti);
                    }
                    else 
                    {
                        lft = nl,ti += y - x[nl];
                        y = x[nl];
                    }
                    dir = true;
                }
            }
            printf("%lld ",b + pre[rgt - 1] - pre[lft]);
        }
        putchar('\n');
    }
    return 0;
}