#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 5, MOD = 1e9 + 7;
int n, p;
vector<int> decode(string s)
{
    vector<int> ans;
    ans.push_back(-1);
    int num = 0;
    for (int i = 0; i < s.size(); i++)
    {
        if (isdigit(s[i]))
            num = num * 10 + s[i] - '0';
        else if (s[i] == 'Z')
            ans.push_back(0);
        else
        {
            if (!num)
                continue;
            ans.push_back(num);
            num = 0;
        }
    }
    return ans;
}
string encode(vector<int> a)
{
    string ans = "#";
    for (int i = 1; i <= n; i++)
    {
        int dx = a[i];
        if (dx == -1)
            continue;
        if (dx == 0)
        {
            ans.push_back('Z'), ans.push_back('#');
            continue;
        }
        string tmp = "";
        while (dx)
        {
            tmp.push_back(dx % 10 + '0');
            dx /= 10;
        }
        reverse(tmp.begin(), tmp.end());
        ans += tmp;
        ans.push_back('#');
    }
    return ans;
}
string st[N];
int ans = 0, cnt;
int mypow(int x, int y)
{
    int ans = 1;
    for (int i = 1; i <= y; i++)
        ans = ans * x % MOD;
    return ans;
}
bool f(string s)
{
    for (int i = 1; i <= cnt; i++)
        if (st[i] == s)
            return false;
    return true;
}
void add(string s) { st[++cnt] = s; }
void dfs(string s)
{
    vector<int> a = decode(s), b;
    for (int i = 1; i <= n; i++)
    {
        for (int l = 1; l <= i; l++)
        {
            for (int r = i; r <= n; r++)
            {
                b = a;
                for (int x = l; x <= r; x++)
                    b[x] = i;
                if (f(encode(b)))
                {
                    add(encode(b));
                    int sum = 0;
                    for (int k = 1; k <= n; k++)
                        sum += b[k];
                    ans = (ans + mypow(p, sum)) % MOD;
                    dfs(encode(b));
                }
            }
        }
    }
}
vector<int> a;
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        cnt = 0;
        cin >> n >> p;
        int sum = 0;
        a.clear();
        a.push_back(-1);
        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;
            a.push_back(x);
            sum += x;
        }
        add(encode(a));
        ans = mypow(p, sum);
        dfs(encode(a));
        cout << ans << "\n";
    }
    return 0;
}