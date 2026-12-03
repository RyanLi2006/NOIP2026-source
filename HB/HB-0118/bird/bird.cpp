#include <bits/stdc++.h>
// #include <dragonpro.h>
typedef long long ll;
typedef __int128_t i128;
#define pr pair<int,int>;
using namespace std;
static constexpr int MOD = 1e9 + 7;
static constexpr int MAXN = 5010;
inline ll qpow(ll base , ll pw)
{
    ll res = 1;
    base %= MOD , pw %= MOD - 1;
    while(pw)
    {
        if(pw & 1)
            res = res * base % MOD;
        base = base * base % MOD;
        pw >>= 1;
    } return res;
}
int a[MAXN];
int main()
{
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr) , cout.tie(nullptr);
    int testcase , T;
    cin >> testcase >> T;
    while(T --)
    {
        int n , p; cin >> n >> p;
        for(int i = 1 ; i <= n ; i ++)
            cin >> a[i];
        
    }
    return 0;
}
// dragonpro-presents