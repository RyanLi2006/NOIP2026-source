#include <iostream>
#include <cstring>
#include <cmath>
#include <algorithm>
#define int long long

using namespace std;
const int mod = 1e9 + 7;
int c, t, n, p, a[50005] = {}, ans, b[50005] = {};
bool f;

int ksm(int nump, int nums)
{
    int res = nump;
    while(nums > 1)
    {
        if(nums % 2 == 1) res = res * nump % mod;
        nums /= 2;
        res = res * res % mod;
    }
    return res % mod;
}

void work()
{
    cin >> n >> p;
    memset(a, 0, sizeof(a));
    memset(b, 0, sizeof(b));
    ans = 0;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    for (int i = 1; i <= pow(n + 1, n); i ++)
    {
        f = 1;
        int s = 0;
        int k = i;
        int p = 1;
        while(k > 0)
        {
            int kk = k % (n + 1);
            k /= (n + 1);
            if(kk == 0)
                b[p] = a[p];
            else
                b[p] = p;
            p ++;
        }
        for (int i1 = 1; i1 <= n; i1 ++)
        {
            for (int i2 = i1 + 1; i2 <= n; i2 ++)
            {
                if(a[i1] != i2 && a[i2] != i1)
                {
                    f = 0;
                }
            }
        }
        if(f)
        {
            for (int i1 = 1; i1 <= n; i1 ++)
                s += b[i1];
            ans += ksm(p, s);
        }
    }
    cout << ans << endl;
    return ;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t --)
    {
        work();
    }
	return 0;
}
