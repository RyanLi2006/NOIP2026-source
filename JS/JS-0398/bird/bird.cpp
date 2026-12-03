#include <bits/stdc++.h>

using namespace std;

const int mod = 1e9 + 7;

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int c, t;
    scanf("%d%d", &c, &t);
    if (c == 1)
    {
        while (t--)
        {
            int n, p;
            scanf("%d%d", &n, &p);
            if (n == 1)
            {
                int a;
                scanf("%d", &a);
                if (a == 0)
                {
                    printf("%d\n", (1+p) % mod);
                }
            }
            else if (n == 2)
            {
                int a1, a2;
                scanf("%d%d", &a1, &a2);
                if (a1 == 0 && a2 == 0)
                {
                    int res = 1;
                    res = (res + p) % mod;
                    res = (res + (1ll * p * p % mod)) % mod;
                    res = (res + (1ll * p * p % mod)) % mod;
                    int p3 = (1ll * (1ll * p * p % mod) * p) % mod;
                    res = (res + p3) % mod;
                    int p4 = 1ll * p3 * p % mod;
                    res = (res + p4) % mod;
                    printf("%d\n", res);
                }
                else if (a1 == 1 && a2 == 0)
                {
                    int res = 0;
                    res = (res + p) % mod;
                    res = (res + (1ll * p * p % mod)) % mod;
                    int p3 = (1ll * (1ll * p * p % mod) * p) % mod;
                    res = (res + p3) % mod;
                    int p4 = 1ll * p3 * p % mod;
                    res = (res + p4) % mod;
                    printf("%d\n", res);
                }
                else if (a1 == 0 && a2 == 2)
                {
                    int res = 0;
                    res = (res + (1ll * p * p % mod)) % mod;
                    res = (res + (1ll * p * p % mod)) % mod;
                    int p3 = (1ll * (1ll * p * p % mod) * p) % mod;
                    res = (res + p3) % mod;
                    int p4 = 1ll * p3 * p % mod;
                    res = (res + p4) % mod;
                    printf("%d\n", res);
                }
                else if (a1 == 1 && a2 == 2)
                {
                    int res = 0;
                    res = (res + (1ll * p * p % mod)) % mod;
                    int p3 = (1ll * (1ll * p * p % mod) * p) % mod;
                    res = (res + p3) % mod;
                    int p4 = 1ll * p3 * p % mod;
                    res = (res + p4) % mod;
                    printf("%d\n", res);
                }
                else 
                {
                    int res = 0;
                    res = (res + (1ll * p * p % mod)) % mod;
                    int p3 = (1ll * (1ll * p * p % mod) * p) % mod;
                    res = (res + p3) % mod;
                    int p4 = 1ll * p3 * p % mod;
                    res = (res + p4) % mod;
                    printf("%d\n", res);
                }
            }
            else
            {

            }
        }
    }
    

    return 0;
}