#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 5e5 + 10;
const LL INF = 0x3f3f3f3f3f3f3f3f;
const int IINF = 0x3f3f3f3f;
int x[N], a[N];
LL sum[N], g1[N], g2[N];
int nxt[N], pre[N];
int stk[N], top;
int n, q;

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int csidx, test;
    cin >> csidx >> test;
    while(test --)
    {
        // cerr << "qwq" << endl;
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i ++) scanf("%d", &a[i]), sum[i] = sum[i - 1] + a[i];
        for(int i = 1; i <= n; i ++) scanf("%d", &x[i]);
        // if(test == 100000 - 139)
        // {
        //     printf("%d %d\n", n, q);
        //     for(int i = 1; i <= n; i ++) printf("%d%c", a[i], " \n"[i == n]);
        //     for(int i = 1; i <= n; i ++) printf("%d%c", x[i], " \n"[i == n]);
        // }
        x[0] = -IINF, x[n + 1] = IINF;
        for(int i = 1; i <= n; i ++) g1[i] = sum[i] - a[i + 1], g2[i] = sum[i - 1] + a[i - 1];
        g1[n] = INF, g2[1] = -INF;
        g1[0] = -a[1], g2[n + 1] = sum[n] + a[n];
        pre[1] = 1, nxt[n] = n;
        top = 0;
        for(int i = 0; i < n; i ++)
        {
            nxt[i] = n;
            while(top && g1[stk[top]] > g1[i])
            {
                nxt[stk[top]] = i;
                top --;
            }
            stk[++ top] = i;
        }
        top = 0;
        for(int i = n + 1; i > 1; i --)
        {
            pre[i] = 1;
            while(top && g2[stk[top]] < g2[i])
            {
                pre[stk[top]] = i;
                top --;
            }
            stk[++ top] = i;
        }
        // for(int i = 1; i <= n; i ++) cerr << nxt[i] << " \n"[i == n];
        // for(int i = 1; i <= n; i ++) cerr << pre[i] << " \n"[i == n];
        // for(int i = 1; i <= n; i ++) cerr << g1[i] << " \n"[i == n];
        // for(int i = 1; i <= n; i ++) cerr << g2[i] << " \n"[i == n];
        for(int cs = 1; cs <= q; cs ++)
        {
            int b, y;
            LL rv;
            scanf("%d%d%lld", &b, &y, &rv);
            // if(test == 100000 - 139) printf("%d %d %lld\n", b, y, rv);
            // cerr << y << endl;
            int l = 1, r = n;
            while(l < r)
            {
                int mid = l + r >> 1;
                if(y <= x[mid]) r = mid;
                else l = mid + 1;
            }
            if(y > x[l])
            {
                printf("%d%c", b, " \n"[cs == q]);
                continue;
            }
            if(rv < x[l] - y)
            {
                printf("%d%c", b, " \n"[cs == q]);
                continue;
            }
            // cerr << l << endl;
            rv += y - x[l - 1];
            LL res = b;
            int posl = l, posr = l - 1;
            r = l - 1;
            // cerr << rv << " " << posl << endl;
            while(rv >= 0)
            {
                // cerr << l << " " << r << endl;
                // go right
                int lasr = posr, lasl = posl;
                while(posr < n && g1[posr] >= sum[l - 1] - b) posr = nxt[posr];
                // cerr << "qaq" << endl;
                // cerr << posr << endl;
                if(posr == n || x[posr + 1] - x[l - 1] > rv)
                {
                    int pl = l - 1, pr = posr;
                    while(pl < pr)
                    {
                        int mid = pl + pr + 1 >> 1;
                        if(x[mid] - x[l - 1] <= rv) pl = mid;
                        else pr = mid - 1;
                    }
                    if(pl > r) res += sum[pl] - sum[r];
                    break;
                }
                else
                {
                    rv -= x[posr + 1] - x[l - 1];
                    res += sum[posr] - sum[r];
                    r = posr;
                }
                // cerr << l << " " << r << endl;
                // cerr << res << endl;
                // cerr << l << " " << r << endl;
                // go left
                while(posl > 1 && sum[r] + b >= g2[posl]) posl = pre[posl];
                if(posl == 1 || x[r + 1] - x[posl - 1] > rv)
                {
                    int pl = posl, pr = r + 1;
                    while(pl < pr)
                    {
                        int mid = pl + pr >> 1;
                        if(x[r + 1] - x[mid] <= rv) pr = mid;
                        else pl = mid + 1;
                    }
                    if(pl < l) res += sum[l - 1] - sum[pl - 1];
                    break;
                }
                else
                {
                    rv -= x[r + 1] - x[posl - 1];
                    res += sum[l - 1] - sum[posl - 1];
                    l = posl;
                }
                if(lasl == posl && lasr == posr) break;
            }
            printf("%lld%c", res, " \n"[cs == q]);
        }
    }
    return 0;
}
//(g++ -std=c++14 -O2 -fsanitize=address,leak,undefined -Wall -Wextra -Wshadow -Wconversion brave.cpp -o brave && time ./brave)
//(g++ -std=c++14 -O2 -fsanitize=address,leak,undefined -Wall -Wextra -Wshadow -Wconversion brave.cpp -o brave && time ./brave && diff brave.out brave1.ans -Bb)