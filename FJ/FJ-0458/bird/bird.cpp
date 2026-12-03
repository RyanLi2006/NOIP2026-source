#include <bits/stdc++.h>
using namespace std;
namespace chaynflow
{
    #define FILE(x) freopen(x".in", "r", stdin); freopen(x".out", "w", stdout)
    #define il inline
    #define ll long long
    #define inf 1000000000
    #define INF 1000000000000000000ll
    const int N = 5005, mod = 1e9 + 7;
    il int ad(int x, int y) {return (x + y >= mod ? x + y - mod : x + y);}
    il void add(int& x, int y) {if ((x += y) >= mod) x -= mod;}
    il int ml(int x, int y) {return 1ll * x * y % mod;}
    il void mul(int &x, int y) {x = ml(x, y);}
    int cid, T, n, p, ans, pwp[N], a[25], popc[1<<16], f[18][18][1<<16], g[1<<16]; vector <int> vec;
    set <vector <int>> st;
    void dfs(vector <int> vec)
    {
        if (st.count(vec)) return; 
        int pw = 1;
        for (int i = 1; i <= n; i++) for (int j = 1; j <= vec[i-1]; j++) mul(pw, p);
        add(ans, pw);
        st.insert(vec);
        for (int i = 1; i <= n; i++)
            for (int l = 1; l <= i; l++) for (int r = i; r <= n; r++)
            {
                vector <int> vec2 = vec;
                for (int j = l; j <= r; j++) vec2[j-1] = i;
                dfs(vec2);
            }
    }
    int main()
    {
        FILE("bird");
        ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
        for (int i = 1; i < (1 << 16); i++) popc[i] = popc[i>>1] + (i & 1);
        cin >> cid >> T;
        while (T--)
        {
            cin >> n >> p; ans = 0;
            if (cid <= 2)
            {
                vec.assign(n, 0); st.clear();
                for (int i = 0; i < n; i++) cin >> vec[i];
                dfs(vec); cout << ans << "\n"; continue;
            }
            else if (cid == 3)
            {
                for (int i = 1; i <= n; i++) cin >> a[i];
                pwp[0] = 1;
                for (int i = 1; i <= 300; i++) pwp[i] = ml(pwp[i-1], p);
                memset(f, 0, sizeof(f)); f[0][0][0] = 1; 
                for (int i = 1; i <= n; i++) 
                {
                    for (int S = 0; S < (1 << i - 1); S++)
                    {
                        int lm = 0;
                        for (int j = 1; j < i; j++) if (S >> j - 1 & 1) lm = j;
                        int s = 0; 
                        for (int k = lm + 1; k <= i; k++) add(s, pwp[k]);
                        g[S] = ml(s, f[i-1][0][S]); g[S|(1<<i-1)] = f[i-1][0][S];
                    }
                    for (int o = 0; o < i - 1; o++) for (int S = 0; S < (1 << i); S++)
                        if (!(S >> o & 1)) add(g[S], ml(pwp[i], g[S|(1<<o)]));
                    for (int S = 0; S < (1 << i); S++) add(f[i][0][S], g[S]);
                }
                cout << f[n][0][0] << "\n";
            }
            else
            {
                for (int i = 1; i <= n; i++) cin >> a[i];
                pwp[0] = 1;
                for (int i = 1; i <= 300; i++) pwp[i] = ml(pwp[i-1], p);
                memset(f, 0, sizeof(f)); f[0][0][0] = 1; 
                for (int i = 1; i <= n; i++) for (int d = 0; d < i; d++) 
                {
                    for (int S = 0; S < (1 << i - 1); S++)
                    {
                        int lm = 0; if (!S) add(f[i][i][0], ml(f[i-1][d][0], pwp[a[i]]));
                        for (int j = 1; j < i; j++) if (S >> j - 1 & 1) lm = j;
                        int s = 0; lm = max(lm, d);
                        for (int k = lm + 1; k <= i; k++) add(s, pwp[k]);
                        g[S] = ml(s, f[i-1][d][S]); g[S|(1<<i-1)] = f[i-1][d][S];
                    }
                    for (int o = 0; o < i - 1; o++) for (int S = 0; S < (1 << i); S++)
                        if (!(S >> o & 1)) add(g[S], ml(pwp[i], g[S|(1<<o)]));
                    for (int S = 0; S < (1 << i); S++) add(f[i][d][S], g[S]);
                }
                for (int i = 0; i <= n; i++) add(ans, f[n][i][0]);
                cout << ans << "\n";
            }
        }
        return 0;
    }
}
int main() {return chaynflow::main();}
