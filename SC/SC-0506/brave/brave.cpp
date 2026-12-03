#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int b, x, t, id;
};

const int N = 500005;
Node nd [N];
int a [N], x [N], l [N], r [N], s [N];
long long ans [N];
bool vis [N];

void solve ()
{
    int n, q;
    scanf ("%d%d",&n, &q);
    for (int i = 1; i <= n; i++)
    {
        scanf ("%d", a + i);
    }
    for (int i = 1; i <= n; i++)
    {
        scanf ("%d", x + i);
    }
    for (int i = 1; i <= q; i++)
    {
        scanf ("%d%d%d", &nd [i].b, &nd [i].x, &nd [i].t);
        if (x [n] < nd[i].x)
        {
            printf ("%d ", nd [i].b);
            continue;
        }
        l [i] = lower_bound (x + 1, x + n + 1, nd [i].x) - x - 1;
        r [i] = l [i] + 1;
        s [i] = nd [i].t - (x [l[i] + 1] - nd [i].x);
        // printf ("%d\n", s [i]);
        ans [i] = nd [i].b;
        int ll = l [i], rr = r[i], cnt =0;
        bool flag = 1, lll = 0;
        while (1)
        {
            if (flag)
            {
                int cnt =0, lst = r[i];
                while (l [i] + 1 <= n && ans [i] >= a [l [i] + 1] && (x[l[i] + 1] - x [lst]) <= s[i])
                {
                    cnt++;
                    ans [i] += a [l[i] + 1];
                    s[i] -= x[l[i] + 1] - x [lst];
                    l [i]++;
                    lst= l [i];
                    // printf ("\n___%d %d\n", s [i], (x[l[i] + 1] - x [lst]) );
                }
                if (l [i] ==n)
                {
                    break;
                }
                flag = 0;
            }
            else
            {
                int cnt =0, lst = l[i];
                while (r [i] - 1 >= 1 && ans [i] >= a [r [i] - 1] && (x[r[i] - 1] - x [lst]) <= s[i])
                {
                    cnt++;
                    ans [i] += a [r[i] - 1];
                    s [i] -= x[r [i] - 1] - x[lst];
                    r [i]--;
                    lst = r [i];
                }
                if (r [i] == 1)
                {
                    break;
                }
                flag = 1;
            }
            if (lll && ll == l [i] && rr == r [i])
            {
                break;
            }
            lll = ll == l [i] && rr == r [i];
            ll = l [i], rr =r [i];
        }
        printf ("%lld ", ans[i]);
    }
    printf ("\n");
}

int main ()
{
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    int c,t;
    scanf ("%d%d", &c, &t);
    while (t--)
    {
        solve ();
    }
    return 0;
}