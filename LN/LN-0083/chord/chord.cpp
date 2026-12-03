#include <bits/stdc++.h>
#define int long long

using namespace std;

namespace langfengya
{
    void Main();
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    langfengya::Main();
    return 0;
}

namespace langfengya
{
    int c, t;
    int x, y;
    void read()
    {
        cin >> x >> y;
    }
    const int M = 2e5 + 10;
    int yin[M];
    int cur = 0;
    void fenjie(int x)
    {
        for (int i = 1; i * i <= x; i++)
        {
            if (x % i == 0)
            {
                int num = x / i;
                yin[++cur] = i;
                if (num != i) yin[++cur] = num;
            }
        }
    }
    void solve()
    {
        if (x == y)
        {
            cout << x << endl;
            return ;
        }
        cur = 0;
        if (x > y) swap(x, y);
        fenjie(y - x);
        __int128 ans = 1e18;
        for (int i = 1; i <= cur; i++)
        {
            int num = yin[i];
            int z = (y - x) / num;
            int fir, sec;
            if (x % z == 0) 
            {
                fir = x;
                sec = y;
            }
            else 
            {
                int s = x / z;
                s++;
                fir = s * z;
                sec = fir + y - x;
            }
            __int128 mul = fir * sec;
            mul /= z;
            ans = min(ans, mul);
            //cerr << "tiao" << z << endl;
        }
        long long ans1 = ans;
        cout << ans1 << endl;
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