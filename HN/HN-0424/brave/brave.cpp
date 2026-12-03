#include<bits/stdc++.h>
#define pre(i, l, r)    for(int i = (l); i <= (r); ++i)
#define fpre(i, r, l)    for(int i = (r); i >= (l); --i)
#define ll long long

using namespace std;

const int maxn = 3e5 + 5;
const int inf = 1e9;
const ll lnf = 2e18;

int c, t;
int n, q;
int a[maxn], x[maxn];
ll s[maxn], w[maxn];

//NOIP2026RP++
//60pts
//qian wan bie gua

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--)
    {
        scanf("%d%d", &n, &q);
        pre(i, 1, n)
            scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
        pre(i, 1, n)
            scanf("%d", &x[i]);
        if(c <= 9)
        {
            while(q--)
            {
                ll b, r;
                int y;
                scanf("%lld%d%lld", &b, &y, &r);
                int front = upper_bound(x + 1, x + n + 1, y) - x - 1, rear = front + 1, ok = 1, id;
                while(r)
                {
                    if(b < (front ? a[front] : lnf) && b < (rear != n + 1 ? a[rear] : lnf))   break;
                    if(ok == 1)
                    {
                        if(x[rear] - y <= r && rear != n + 1)
                            r -= x[rear] - y, y = x[rear], id = rear;
                        else
                            break;
                    }
                    else
                    {
                        if(y - x[front] <= r && front)
                                r -= y - x[front], y = x[front], id = front;
                        else
                            break;
                    }
                    if(b >= a[id])
                    {
                        b += a[id];
                        if(front == id) --front;
                        if(rear == id)  ++rear;
                    }
                    else
                        ok = -ok;
                }
                printf("%lld ", b);
            }
            puts("");
        }
        if(10 <= c && c <= 12)
        {
            while(q--)
            {
                ll b, r;
                int y;
                scanf("%lld%d%lld", &b, &y, &r);
                int front = upper_bound(x + 1, x + n + 1, y) - x - 1, rear = front + 1, ok = 1, id;
                while(r)
                {
                    if(b < (front ? a[front] : lnf) && b < (rear != n + 1 ? a[rear] : lnf))   break;
                    if(b >= 30)
                    {
                        if(ok == 1)
                        {
                            int L = rear - 1, R = n + 1;
                            while(L + 1 < R)
                            {
                                int M = (L + R) / 2;
                                if(x[M] - y <= r)
                                    L = M;
                                else
                                    R = M;
                            }
                            b += s[L] - s[rear - 1];
                        }
                        else
                        {
                            int L = 0, R = front + 1;
                            while(L + 1 < R)
                            {
                                int M = (L + R) / 2;
                                if(y - x[M] > r)
                                    L = M;
                                else
                                    R = M;
                            }
                            b += s[front] - s[R - 1];
                        }
                        break;
                    }
                    if(ok == 1)
                    {
                        if(x[rear] - y <= r && rear != n + 1)
                            r -= x[rear] - y, y = x[rear], id = rear;
                        else
                            break;
                    }
                    else
                    {
                        if(y - x[front] <= r && front)
                                r -= y - x[front], y = x[front], id = front;
                        else
                            break;
                    }
                    if(b >= a[id])
                    {
                        b += a[id];
                        if(front == id) --front;
                        if(rear == id)  ++rear;
                    }
                    else
                        ok = -ok;
                }
                printf("%lld ", b);
            }
            puts("");
        }
        if(15 <= c && c <= 17)
        {
            pre(i, 1, n)
                w[i] = a[i] - s[i - 1];
            pre(i, 1, n)
                w[i] = max(w[i], w[i - 1]);
            while(q--)
            {
                ll b, r;
                int y;
                scanf("%lld%d%lld", &b, &y, &r);
                int L = 0, R = n + 1;
                while(L + 1 < R)
                {
                    int M = (L + R) / 2;
                    if(x[M] - y <= r && b >= w[M])
                        L = M;
                    else
                        R = M;
                }
                printf("%lld ", s[L] + b);
            }
            puts("");
        }
    }
    return 0;
}
