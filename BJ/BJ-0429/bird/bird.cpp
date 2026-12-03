#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;

const int MOD = 1e9 + 7;
int a[5010], n, p, b[5010];
long long sum, ans;

long long pow(long long a, long long b)
{
    long long mul = 1;
    while (b != 0)
    {
        if (b & 1 == 1)
        {
            mul = mul * a % MOD;
        }
        a = a * a % MOD;
        b >>= 1;
    }
    return mul;
}

void dfs(int step, int last)
{
    if (step > n)
    {
        ans += pow(p, sum) % MOD;
        return;
    }

    b[step] = a[step];
    sum += a[step];
    dfs(step + 1, step + 1);
    sum -= a[step];
    if (step != a[step])
    {
        b[step] = step;
        sum += step;
        dfs(step + 1, last);
        sum -= step;
    }

    for (int i = last; i <= n; i++)
    {
        if (i != a[step] && i != step)
        {
            b[step] = i;
            sum += i;
            dfs(step + 1, i);
            sum -= i;
        }

    }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while (T--)
    {
        memset(a, 0, sizeof(a));
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        dfs(1, 1);
        cout << ans << endl;
        sum = 0;
        ans = 0;
    }
    return 0;
}
