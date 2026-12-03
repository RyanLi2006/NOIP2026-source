#include <bits/stdc++.h>
using ll = long long;

int C, T;

namespace sol1
{
    const int MAX = 5e5 + 5;
    int n, q;
    ll a[MAX], x[MAX];
    int GetAns(int b, int y, int t)
    {
        // 为那个位置的！下标！
        int l = std::lower_bound(x + 1, x + n, y) - x - 1;
        int r = std::upper_bound(x + 1, x + n + 1, y) - x;
        int op = 1; // 方向，1 为正，0为负
        ll ans = b;
        while (t >= 0)
        {
            // 还回家吃饭吗类
            if (l == 0 && op == 0)
                return ans;
            else if (r == n + 1 && op == 1)
                return ans;
            else if (a[r] > ans && a[l] > ans)
                return ans;
            // 来吧！一决胜负类，要先判断能不能到，不能到就结束，能到就加分
            if (op == 1)
            {
                ll len = x[r] - y;
                if (len > t)
                    return ans;
                t -= len;
                y = x[r];
                if (ans >= a[r])
                    ans += a[r],
                        r++;
                else
                    op = 0;
            }
            else
            {
                ll len = y - x[l];
                if (len > t)
                    return ans;
                t -= len;
                y = x[l];
                if (ans >= a[l])
                    ans += a[l],
                        l--;
                else
                    op = 1;
            }
        }
        return ans;
    }
    void sol()
    {
        std::cin >> n >> q;
        for (int i = 1; i <= n; i++)
            std::cin >> a[i];
        for (int i = 1; i <= n; i++)
            std::cin >> x[i];
        while (q--)
        {
            ll b, y, r;
            std::cin >> b >> y >> r;
            std::cout << GetAns(b, y, r) << ' ';
        }
        std::cout << '\n';
    }
    void main()
    {
        while (T--)
            sol();
    }
} // namespace sol1

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::cin.tie(0)->sync_with_stdio(0);

    std::cin >> C >> T;
    sol1::main();
    return 0;
}
/*
模拟，然后要优化它的过程？
9:42 首先注意到一个事情：起点无论在哪里
直接模拟呗，能多少是多少
可以二分出所处的位置，然后两个指针指着左边的和右边的
12：00，我回来了!我只要36分
也就是说，我们应该要能够 logn地回答每一次询问
我们考虑我们的暴力解法的问题在哪里
问题在于每一个询问我们都模拟了整个操作，导致每一次询问的开销非常巨大

如果我们可以 n^2地预处理某些信息，logn回答呢？
*/