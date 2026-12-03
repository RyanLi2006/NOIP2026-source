#include <bits/stdc++.h>
using namespace std;

typedef long long LL; //int, ll beware

const int N = 1000010;

int cid, T;
LL A, B, D;
LL val[N];
int cnt;
int dgs[N], cdg;

void get_divs(LL v)
{
    LL B = sqrt(v);
    val[ ++ cnt] = 1;
    for (int i = 2; i <= B; i ++ )
        if (v % i == 0)
        {
            int pre = cnt;
            LL cur = 1;
            while (v % i == 0)
            {
                cur *= i, v /= i;
                for (int j = 1; j <= pre; j ++ ) val[ ++ cnt] = val[j] * cur;
            }
        }
    if (v > 1)
    {
        int pre = cnt;
        for (int j = 1; j <= pre; j ++ ) val[ ++ cnt] = val[j] * v;
    }
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    scanf("%d%d", &cid, &T);
    while (T -- )
    {
        //clear
        cnt = cdg = 0;

        scanf("%lld%lld", &A, &B);
        if (A > B) swap(A, B); //A < B
        D = B - A;

        if (D == 0) { printf("%lld\n", A); continue; }
        get_divs(D);

        __int128 ans = 1e25;
        for (int i = 1; i <= cnt; i ++ )
        {
            LL d = val[i];
            LL cA = (A % d == 0 ? A : (d * (A / d + 1))), cB = B - A + cA;
            ans = min(ans, (__int128)cA / d * cB);
        }

        if (!ans) puts("0");
        else
        {
            while (ans) dgs[ ++ cdg] = ans % 10, ans /= 10;
            for (int i = cdg; i; i -- ) printf("%d", dgs[i]);
            puts("");
        }
    }
    return 0;
}
//time, space, intll, efficiency, corner case
