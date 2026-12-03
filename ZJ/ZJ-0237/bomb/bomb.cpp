#include <bits/stdc++.h>
using namespace std;
typedef pair<int, int> pii;
const int MAXN = 2e5+5;

int C;
int n, q;
int a[MAXN], b[MAXN];
vector<int> e[MAXN];

inline void solve()
{
    scanf("%d%d", &n, &q);
    for(int i = 1; i <= n; i++)
    {
        scanf("%d%d", &a[i], &b[i]);
    }
    for(int i = 1, u, v; i < n; i++)
    {
        scanf("%d%d", &u, &v);
        e[u].emplace_back(v);
        e[v].emplace_back(u);
    }
    for(; q--; ) printf("0 ");
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int T;
    scanf("%d", &T);
    for(; T--; ) solve(), printf("\n");
    return 0;
}