#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5e5 + 7;
int c, T;

int a[MAXN], x[MAXN];

long long sumA[MAXN], require[MAXN];

void solve()
{
    int n, q, maxA = INT_MIN;
    scanf("%d %d", &n, &q);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", a + i);
        maxA = max(maxA, a[i]);
        sumA[i] = sumA[i - 1] + a[i];
        require[i] = max(require[i - 1], a[i] - sumA[i - 1]);
    }
    x[0] = INT_MIN;
    for (int i = 1; i <= n; i++)
        scanf("%d", x + i);
    x[n + 1] = 1e9 + 7;
    while (q--)
    {
        int y;
        long long b, r;
        scanf("%lld %d %lld", &b, &y, &r);
        int t = 1, ql, qr;

        if (y < x[1])
        {
            int tmp_l = 0, tmp_r = n;
            while (tmp_l < tmp_r)
            {
                int mid = (tmp_l + tmp_r + 1) >> 1;
                if (require[mid] > b || x[mid] - y > r)
                    tmp_r = mid - 1;
                else
                    tmp_l = mid;
            }
            b = b + sumA[tmp_l];
            goto end_loop;
        }

        {
            int tmp_l = 0, tmp_r = n + 1;
            while (tmp_l < tmp_r)
            {
                int mid = (tmp_l + tmp_r) >> 1;
                if (x[mid] <= y)
                    tmp_l = mid + 1;
                else
                    tmp_r = mid;
            }
            ql = tmp_l, qr = tmp_l - 1;
        }

        while (r > 0)
        {
            // fprintf(stderr, "T: %d\t ql: %d\t qr: %d\t\n", T, ql, qr);
            // turn right
            for (t = qr + 1; t <= n; t++)
            {
                if (x[t] - y > r)
                    goto end_loop;
                r = r - (x[t] - y);
                y = x[t];
                if (a[t] > b)
                    break;
                else
                {
                    b += a[t];
                    qr = t;
                    if (b >= maxA)
                    {
                        int tmp_l = qr, tmp_r = n;
                        while (tmp_l < tmp_r)
                        {
                            int mid = (tmp_l + tmp_r + 1) >> 1;
                            if (x[mid] - y <= r)
                                tmp_l = mid;
                            else
                                tmp_r = mid - 1;
                        }
                        b = b + sumA[tmp_l] - sumA[qr];
                        goto end_loop;
                    }
                }
            }
            if (t == n + 1)
                goto end_loop;
            for (t = ql - 1; t > 0; t--)
            {
                if (y - x[t] > r)
                    goto end_loop;
                r = r - (y - x[t]);
                y = x[t];
                if (a[t] > b)
                    break;
                else
                {
                    b += a[t];
                    ql = t;
                    if (b >= maxA)
                    {
                        int tmp_r = ql, tmp_l = 1;
                        while (tmp_l < tmp_r)
                        {
                            int mid = (tmp_l + tmp_r) >> 1;
                            if (y - x[mid] <= r)
                                tmp_r = mid;
                            else
                                tmp_l = mid + 1;
                        }
                        b = b + sumA[ql - 1] - sumA[tmp_l - 1];
                        goto end_loop;
                    }
                }
            }
            if (t == 0)
                goto end_loop;
            if (ql - 1 > 0 && a[ql - 1] > b && qr + 1 <= n && a[qr + 1] > b)
                goto end_loop;
        }
    end_loop:
        printf("%lld%c", b, " \n"[q == 0]);
    }
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d %d", &c, &T);
    while (T--)
        solve();
    return 0;
}