#include <iostream>
#include <cstring>
#include <string>
#include <unordered_set>
#include <algorithm>

using namespace std;

const int N = 5010, mod = 1e9 + 7;
typedef long long LL;

int n, p;
int a[N], bk[N];
unordered_set<string> d;
LL ans;

int q_pow(int a, int b, int p)
{
    int res = 1;
    while (b)
    {
        if (b & 1) res = (LL)res * a % p;
        b >>= 1;
        a = (LL)a * a % p;
    }
    return res;
}

void dfs(string state)
{
    d.insert(state);
    int sum = 0;
    for (int i = 1; i <= n; i ++ ) sum += a[i];
    ans += q_pow(p, sum, mod);
    ans %= mod;

    for (int l = 1; l <= n; l ++ )
        for (int r = l; r <= n; r ++ )
            for (int x = l; x <= r; x ++ )
            {
                int cnt = 0;
                string nes;
                for (int i = l; i <= r; i ++ ) bk[cnt ++ ] = a[i], a[i] = x;
                for (int i = 1; i <= n; i ++ ) nes += a[i] + '0';
                if (!d.count(nes)) dfs(nes);
                cnt = 0;
                for (int i = l; i <= r; i ++ ) a[i] = bk[cnt ++ ];
            }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int C, T;
    cin >> C >> T;
    while (T -- )
    {
        ans = 0;
        d.clear();

        cin >> n >> p;
        for (int i = 1; i <= n; i ++ ) cin >> a[i];
        
        string start;
        for (int i = 1; i <= n; i ++ ) start += a[i] + '0';
        dfs(start);

        cout << d.count("213") << endl;

        cout << ans << '\n';
    }

    return 0;
}