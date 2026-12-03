#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int c, t, n, p, a[5005];

inline int ksm(int a, int b)
{
    int ans = 1;
    while (b)
    {
        if (b & 1)
            ans = ans * a % mod;
        a = a * a % mod, b >>= 1;
    }
    return ans;
}

int cnt[15], ans;
string s;
set <string> st;

inline void dfs()
{
    st.insert(s);
    // cout << s << endl;

    int S = 0;
    for (int i = 1; i <= n; i++)
    {
        S += s[i] - '0';
    }
    ans += ksm(p, S);
    ans %= mod;
    string ss = s;
    for (int i = 1; i <= n; i++)
    {
        if (cnt[i] <= 50000)
        {
            cnt[i]++;
            for (int l = 1; l <= i; l++)
            {
                s = ss;
                for (int r = l; r <= n; r++)
                {
                    s[r] = '0' + i;
                    if (r >= i && !st.count(s))
                        dfs();
                }
            }
            cnt[i]--;
        }
    }
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%lld %lld", &c, &t);
    while (t--)
    {
        scanf("%lld %lld", &n, &p);
        if (c <= 2)
        {
            s = "0";
            for (int i = 1; i <= n; i++)
            {
                scanf("%lld", &a[i]);
                s += a[i] + '0';
            }
            st.clear();
            ans = 0;
            dfs();
            printf("%lld\n", ans);
        }

    }
    return 0;
}