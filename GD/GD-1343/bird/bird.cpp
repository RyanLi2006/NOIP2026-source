#include <bits/stdc++.h>
using namespace std;
int n;
long long p;
long long a[5005], sum[5005];
const long long mod = 1e9 + 7;
long long ans = 0;
set<vector<int>> st;
long long qpow(int x, int y)
{
    long long res = 1;
    while (y)
    {
        if (y & 1)
            res = (res * x) % mod;
        x = (x * x) % mod;
        y >>= 1;
    }
    return res;
}
void dfs(int la, vector<int> vec)
{
    if (la == n)
    {
        if (st.find(vec) == st.end())
        {
            long long ss = 0;
            for (int i = 0; i < vec.size(); i++)
                ss += vec[i];
            ans = (ans + qpow(p, ss)) % mod;
            return;
        }
        return;
    }
    for (int i = la; i <= n; i++)
    {
        for (int j = la; j < i; j++)
            vec.push_back(a[j]);
        for (int j = i; j <= n; j++)
        {
            int k;
            for (k = j + 1; k <= n; k++)
            {
                vec.push_back(j);
                dfs(vec.size(), vec);
            }
            while (k--)
                vec.pop_back();
        }
        for (int j = la; j < i; j++)
            vec.pop_back();
    }
}
int main()
{
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
        }
        vector<int> tmp;
        tmp.clear();
        dfs(0, tmp);
        cout << ans << '\n';
    }
    return 0;
}