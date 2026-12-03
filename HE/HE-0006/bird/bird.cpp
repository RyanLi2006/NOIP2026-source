#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <vector>
#include <map>
using namespace std;

inline int read()
{
    int f = 1, x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch)
    {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9')
    {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return f * x;
}

const int NR = 5010;
const long long mod = 1e9 + 7;
int n;
long long P;

long long quick_power(long long a, long long b)
{
    long long res = 1, base = (a % mod + mod) % mod;
    while (b > 0ll)
    {
        if (b & 1) res = res * base % mod;
        base = base * base % mod;
        b >>= 1;
    }
    return res;
}

int a[NR];

map<vector<int>, int> mp;

void dfs(vector<int> v)
{
    mp[v] = 1;
    for (int x = 1; x <= n; x ++)
    {
        vector<int> nv = v;
        for (int l = x; l >= 1; l --)
        {
            nv[l - 1] = x;
            vector<int> nnv = nv;
            for (int r = x; r <= n; r ++)
            {
                nnv[r - 1] = x;
                if (mp.find(nnv) == mp.end()) dfs(nnv);
            }
        }
    }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int tcase = read(), T = read();
    while (T --)
    {
        mp.clear();
        n = read();
        P = read();
        vector<int> v;
        for (int i = 1; i <= n; i ++)
        {
            a[i] = read();
            v.push_back(a[i]);
        }
        dfs(v);
        long long ans = 0;
        for (auto it : mp)
        {
            v = it.first;
            long long sum = 0;
            for (auto x : v) sum += x;
            ans = (ans + quick_power(P, sum)) % mod;
        }
        printf("%lld\n", ans);
    }
    return 0;
}