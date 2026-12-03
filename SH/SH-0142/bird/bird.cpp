#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 5010, mod = 1e9 + 7, P1 = 131, mod1 = 1e9 + 7, P2 = 13331, mod2 = 1e9 + 9;

int cid, T;
int n;
LL P, pw[N];
int A[N];
LL ans;
unordered_map<LL, bool> ap;

LL get_hs(vector<int> cls)
{
    LL hs1 = 0, hs2 = 0;
    for (int i = 1; i <= n; i ++ ) hs1 = (hs1 * P1 % mod1 + cls[i]) % mod1, hs2 = (hs2 * P2 % mod2 + cls[i]) % mod2;
    return hs1 * mod2 + hs2;
}

void dfs(vector<int> cls)
{
    LL hs = get_hs(cls);
    if (ap.count(hs)) return ;
    ap[hs] = true;
    int S = 0;
    for (int i = 1; i <= n; i ++ ) S += cls[i];
    (ans += pw[S]) %= mod;

    vector<int> temp = cls;
    for (int x = 1; x <= n; x ++ )
        for (int l = 1; l <= x; l ++ )
            for (int r = x; r <= n; r ++ )
            {
                for (int k = l; k <= r; k ++ ) temp[k] = x;
                dfs(temp);
                for (int k = l; k <= r; k ++ ) temp[k] = cls[k];
            }
}

void bruto()
{
    vector<int> cls(n + 1);
    for (int i = 1; i <= n; i ++ ) cls[i] = A[i];
    dfs(cls);
    printf("%lld\n", ans);
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    scanf("%d%d", &cid, &T);
    while (T -- )
    {
        ans = 0; ap.clear();

        scanf("%d%lld", &n, &P);
        pw[0] = 1;
        for (int i = 1; i < N; i ++ ) pw[i] = pw[i - 1] * P % mod;
        for (int i = 1; i <= n; i ++ ) scanf("%d", &A[i]);
        if (cid <= 2) bruto();
    }
    return 0;
}
