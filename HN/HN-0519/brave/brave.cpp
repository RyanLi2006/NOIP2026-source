#include <bits/stdc++.h>
using namespace std;
int n,q,a[500005],x[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> q;
        for (int i = 1;i <= n;i++) cin >> a[i];
        for (int i = 1;i <= n;i++) cin >> x[i];
        while (q--)
        {
            int b,y,r;
            cin >> b >> y >> r;
            int pos = upper_bound(m + 1,m + n + 1,y) - m,f = 1,lc = pos - 1,rc = pos + 1,r -= x[pos] - x[pos - 1];
            if (y < a[pos]) rc--;
            while (r >= 0)
            {
                if (y >= a[pos]) y += a[pos];
                else f *= -1;
                if (f == 1)
                {
                    if (pos > n) break;
                    pos = rc;
                    if (y >= a[pos]) ++rc;
                    r -= x[pos] - x[pos - 1];
                }
                else
                {
                    if (pos < 1) break;
                    pos = lc;
                    if (y >= a[pos]) --lc;
                    r -= x[pos + 1] - x[pos];
                }
            }
            cout << y;
        }
    }
    return 0;
}//46188 81