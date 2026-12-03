#include <bits/stdc++.h>
#define int unsigned long long

using namespace std;

namespace langfengya
{
    void Main();
}

signed main()
{
     freopen("bird.in", "r", stdin);
     freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    langfengya::Main();
    return 0;
}

namespace langfengya
{
    int c, t;
    int n, p;
    const int mod = 1e9 + 7;
    const int N = 5010;
    int a[N];
    int sum = 0;
    void read()
    {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) 
        {
            cin >> a[i];
            sum += a[i];
        }
    }
    int qpow(int a, int b)
    {
        int ans = 1;
        while (b > 0)
        {
            if (b & 1) ans *= a;
            a *= a;
            a %= mod;
            ans %= mod;
            b >>= 1;
        }
        return ans;
    }
    // int num[N];
    // int ans = 0;
    // void dfs(int x)
    // {
    //     if (x > n)
    //     {
    //         bool flag = 1;
    //         int sum = 0;
    //         for (int i = 1; i <= n; i++)
    //         {
    //             sum += num[i];
    //             if (num[num[i]] == i && num[i] != i)
    //             {
    //                 flag = 0;
    //                 break;
    //             }
    //         }
    //         if (flag) 
    //         {
    //             for (int i = 1; i <= n; i++)
    //             {
    //                 cerr << num[i] << " ";
    //             }
    //             cerr << endl;
    //         }
    //         if (flag) ans += qpow(p, sum);
    //         ans %= mod;
    //         return ;
    //     }
    //     num[x] = a[x];
    //     dfs(x + 1);
    //     for (int i = 1; i <= n; i++)
    //     {
    //         if (i == a[x]) continue;
    //         num[x] = i;
    //         dfs(x + 1);
    //     }
    // }
    void solve()
    {
        if (n == 1)
        {
            int ans = 0;
            ans += qpow(p, 1);
            ans %= mod;
            if (a[1] != 1) ans += qpow(p, a[1]);
            ans %= mod;
            cout << ans << endl;
        }
        else if (n == 2)
        {
            int ans = 0;
            ans += qpow(p, 3);
            ans %= mod;
            ans += qpow(p, 2);
            ans %= mod;
            ans += qpow(p, 4);
            ans %= mod;
            if (a[1] == 0 && a[2] == 0)
            {
                ans += qpow(p, 0);
                ans %= mod;
            }
            if (a[1] == 0 && a[2] != 0)
            {
                ans += qpow(p, a[2]);
                ans %= mod;
            }
            if (a[1] != 0 && a[2] == 0)
            {
                ans += qpow(p, a[1]);
                ans %= mod;
            }
            cout << ans << endl;
        }
        else 
        {
            int ans = 0;
            ans += qpow(p, 3);
            ans %= mod;
            ans += qpow(p, 4);
            ans %= mod;
            ans += qpow(p, 5);
            ans %= mod;
            ans += qpow(p, 4);
            ans %= mod;
            ans += qpow(p, 5);
            ans %= mod;
            ans += qpow(p, 6);
            ans %= mod;
            ans += qpow(p, 7);
            ans %= mod;
            ans += qpow(p, 6);
            ans %= mod;
            ans += qpow(p, 5);
            ans %= mod;
            ans += qpow(p, 6);
            ans %= mod;
            ans += qpow(p, 7);
            ans %= mod;
            ans += qpow(p, 8);
            ans %= mod;
            ans += qpow(p, 7);
            ans %= mod;
            ans += qpow(p, 8);
            ans %= mod;
            ans += qpow(p, 9);
            ans %= mod;
            if (a[1] == 0 && a[2] != 0 && a[3] != 0)
            {
                ans += qpow(p, a[2] + a[3]);
                ans %= mod;
            }
            if (a[1] != 0 && a[2] == 0 && a[3] != 0)
            {
                ans += qpow(p, a[1] + a[3]);
                ans %= mod;
            }
            if (a[1] != 0 && a[2] != 0 && a[3] == 0)
            {
                ans += qpow(p, a[1] + a[2]);
                ans %= mod;
            }
            if (a[1] == 0 && a[2] == 0 && a[3] != 0)
            {
                ans += qpow(p, a[3]);
                ans %= mod;
            }
            if (a[1] == 0 && a[2] != 0 && a[3] == 0)
            {
                ans += qpow(p, a[2]);
                ans %= mod;
            }
            if (a[1] != 0 && a[2] == 0 && a[3] == 0)
            {
                ans += qpow(p, a[1]);
                ans %= mod;
            }
            if (a[1] == 0 && a[2] == 0 && a[3] == 0)
            {
                ans++;
                ans %= mod;
            }
            cout << ans << endl;
        }
    }
    void Main()
    {
        cin >> c >> t;
        while (t--)
        {
            read();
            solve();
        }
    }
}