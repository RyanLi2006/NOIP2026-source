#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9 + 7;
int a[5005];
int po(int a, int b)
{
    int mul = 1;
    while(b)
    {
        if(b % 2)
        {
            mul *= a;
            mul %= MOD;
        }
        a *= a;
        a %= MOD;
        b /= 2;
    }
    return mul;
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    cin>>c>>T;
    while(T--)
    {
        int n, p;
        cin>>n>>p;
        bool is1 = 0, is2 = 0;
        for(int i = 1; i <= n; i++)
        {
            cin>>a[i];
            is1 = (a[i] != i);
            is2 = (a[i] != 0);
        }
        if(is2 == 0)
        {
            int sum = 0;
            for(int x = n / 2 + 1; x <= n; x++)
            {
                for(int i = 1; i <= n; i++)
                {
                    if(i <= n - x + 1)
                    {
                        sum += i * po(p, i * x) % MOD;
                        sum %= MOD;
                    }
                    else if(i >= n - x + 2 && i <= x)
                    {
                        sum += (n - x + 1) * po(p, i * x) % MOD;
                        sum %= MOD;
                    }
                    else
                    {
                        sum += (n - i + 1) * po(p, i * x) % MOD;
                        sum %= MOD;
                    }
                }
            }
            for(int x = 1; x <= n / 2; x++)
            {
                for(int i = 1; i <= n; i++)
                {
                    if(i <= x)
                    {
                        sum += i * po(p, x * i) % MOD;
                        sum %= MOD;
                    }
                    else if(i >= x + 1 && i <= n - x + 1)
                    {
                        sum += x * po(p, i * x) % MOD;
                        sum %= MOD;
                    }
                    else if(i >= n - x + 2)
                    {
                        sum += (n + 1 - i) * po(p, i * x) % MOD;
                        sum %= MOD;
                    }
                }
            }
            cout<<sum<<endl;
        }
    }
}