#include <bits/stdc++.h>
using namespace std;

int nb [100005], cur;

void make_ys (int x)
{
    cur = 0;
    for (int i = 1; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            nb [++cur] = i;
            if (x / i != i)
            {
                nb [++cur] = x / i;
            }
        }
    }
    sort (nb + 1, nb + cur + 1);
}

void solve ()
{
    int a, b;
    scanf ("%d%d",&a, &b);
    if (a > b)
    {
        swap (a, b);
    }
    int c = b - a;
    if (c == 0)
    {
        printf ("%d\n", b);
        return ;
    }
    if (c > a)
    {
        make_ys (c);
        int pos = lower_bound (nb + 1, nb + cur + 1, a) - nb;
        int t = nb [pos];
        printf ("%d\n", c + t);
    }
    else
    {
        int t = ceil (1.0 * a / c);
        printf ("%lld\n", 1ll * t * (t + 1) * c);
    }
}

int main ()
{
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    int c, t;
    scanf ("%d%d", &c, &t);
    while (t--)
    {
        solve ();
    }
    return 0;
}