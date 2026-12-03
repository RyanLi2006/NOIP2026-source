#include <bits/stdc++.h>

using namespace std;

typedef long long LL;
const int N = 5010, mod = 1e9 + 7;

int c, T;
int n, p;
int a[N];
LL res;
string st[] = {"0", "1", "2", "3", "4", "5", "6"};
unordered_map <string, bool> mp;

LL qmi(LL a, LL b)
{
    LL res = 1;
    while (b)
    {
        if (b & 1) res = res * a % mod;
        b >>= 1;
        a = a * a % mod;
    }
    return res;
}

void dfs(string s)
{
    int sum = 0;
    for (int i = 0; i < s.size(); i ++ ) sum += s[i] - '0';
    res = (res + qmi(p, sum)) % mod;

    string str;
    for (int i = 0; i < s.size(); i ++ )
        for (int l = 0; l <= i; l ++ )
            for (int r = i; r < s.size(); r ++ )
            {
                str = s;
                for (int k = l; k <= r; k ++ ) str[k] = s[i];
                if (!mp[str])
                {
                    mp[str] = true;
                    dfs(str);
                }
            }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    cin >> c >> T;
    while (T -- )
    {
        res = 0; mp.clear();
        string init = "";
        cin >> n >> p;
        for (int i = 1; i <= n; i ++ ) cin >> a[i], init = init + st[a[i]];
        dfs(init);
        cout << res << endl;
    }

    return 0;
}
