#include<bits/stdc++.h>
#define rep(i, a, b) for (int i = (a); i <= (b); i++)
#define reb(i, a, b) for (int i = (a); i >= (b); i--)
#define ref(i, a, b) for (int i = (a); i < (b); i++)
#define repl(i, a, b) for (int i = (a); i <= (b); i += l)
#define rebl(i, a, b) for (int i = (a); i >= (b); i -= l)
#define refl(i, a, b) for (int i = (a); i < (b); i += l)
using namespace std;
typedef long long ll;
#define int ll

const int N = 1e6 + 5;
const int INF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

int check(int a, int b, int d)
{
    if (a % d != b % d) return INF;
    int add = (d - a % d) % d;
    a += add, b += add;
    return a * b / d;
}

int solve(int a, int b)
{
    if (a == b) return a;
    if (a > b) swap(a, b);
    int n = b - a;
    int res = a * b;
    for (int d = 1; d * d <= n; d++) if (n % d == 0)
    {
        res = min({res, check(a, b, d), check(a, b, n / d)});
    }
    return res;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int T, id;
    cin >> id >> T;
    int a, b;
    while (T--)
    {
        cin >> a >> b;
        cout << solve(a, b) << '\n';
    }
    return 0;
}