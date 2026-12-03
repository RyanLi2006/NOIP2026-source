#include<bits/stdc++.h>
using namespace std;
int prim[45], num[45], ans, cnt;
void dfs(int i, int x, int cmp)
{
    if(i > cnt)
    {
        if(x >= cmp)
        {
            ans = min(ans, x);
        }
        return ;
    }
    for(int j = 0;j <= num[i];j++)
    {
        dfs(i + 1, x, cmp);
        x *= prim[i];
    }
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while(T--)
    {
        int a, b;
        cin >> a >> b;
        if(a == b)
        {
            cout << a << endl;
            continue;
        }
        int t = max(a, b);
        b = min(a, b);
        a = t;
        t = a - b;
        if(t >= b)
        {
            int x = 2;
            cnt = 0;
            ans = 1e9;
            while(t > (x * x))
            {
                if(t % x == 0) prim[++cnt] = x;
                while(t % x == 0)
                {
                    num[cnt]++;
                    t /= x;
                }
                x++;
            }
            if(t >= x)
            {
                prim[++cnt] = t;
                num[cnt] = 1;
            }
            dfs(1, 1, b);
            cout << a + ans - b << endl;
        }
        else
        {
            a = a + (t - (a % t)) % t;
            b = b + (t - (b % t)) % t;
            cout << a * 1ll * b / t << endl;
        }
    }
    return 0;
}
