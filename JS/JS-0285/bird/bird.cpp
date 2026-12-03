#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5003, BAS = 5407, M = 1e9 + 7, M_ = 1e12 + 39;
int C_, Q, n, p, b[N], B[N], ans;
map<int, bool> mp;
map<int, int> tot;
int qp(int a, int b)
{
    int s = 1;
    for (; b; b >>= 1, a = a * a % M)
        if (b & 1) s = s * a % M;
    return s;
}
int hsh(int a[])
{
    int s = 0;
    for (int i = 1; i <= n; i++)
        s = (s * BAS + a[i]) % M_;
    return s;
}
void dfs(int a[])
{
    int X = hsh(a);
    if (mp[X]) return;
    mp[X] = 1;
    int sum = 0;
    for (int i = 1; i <= n; i++) sum += a[i];
    //for (int i =1; i <= n; i++) cout << a[i] <<' ';
    //cout << sum << '\n';
    tot[sum]++;
    //ans = (ans + qp(p, sum)) % M;
    int tmp[n + 1];
    for (int i = 1; i <= n; i++) tmp[i] = a[i];
    for (int l = 1; l <= n; l++)
    {
        for (int x = l; x <= n; x++)
        {
            for (int r = x; r <= n; r++)
            {
                for (int i = l; i <= r; i++)
                    a[i] = x;
                dfs(a);
                for (int i = l; i <= r; i++)
                    a[i] = tmp[i];
            }
        }
    }
}
void init()
{
    mp.clear();
    tot.clear();
    ans = 0;
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> b[i];
    //int otto = 0;
    //for (int i = 1; i <= n; i++)
    //    if (b[i] == 0) otto++;
    dfs(b);
    for (auto it = tot.begin(); it != tot.end(); it++)
    {
        int x = (*it).first, y = (*it).second;
        //cout << "#" << x << ": " << y << '\n';
        ans = (ans + qp(p, x) * y % M) % M;
    }
    cout << ans << '\n';
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    //b[0] = 1;
    //for (int i = 1; i < N; i++) B[i] = B[i - 1] * BAS % M_;
    cin >> C_ >> Q;
    for (; Q; Q--) init();
    return 0;
}
/*
0 6
1 2
1
2 2
1 2
3 2
1 2 3
4 2
1 2 3 4
5 2
1 2 3 4 5
6 2
1 2 3 4 5 6

0 6
1 2
0
2 2
0 0
3 2
0 0 0
4 2
0 0 0 0
5 2
0 0 0 0 0
6 2
0 0 0 0 0 0
*/
