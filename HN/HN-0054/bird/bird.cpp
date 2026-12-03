#include <bits/stdc++.h>
#define int long long
#define all(v) v.begin(),v.end()
#define fro(i,a,b) for (int i = a; i <= b; i++)
#define PII std::pair<int,int>
using namespace std;
bool _bg_;
inline void chkmin (int& x , int y) { (x > y) && (x = y); }
inline void chkmax (int& x , int y) { (x < y) && (x = y); }
mt19937 rnd (time (0));
const int N = 5005 , Mod = 1e9 + 7 ;
using i64 = unsigned long long;
i64 Base = 11451499;

int C , T ;
int n , p ;
int a[N] , b[N] , c[N] ;
int ans ;
map <i64 , bool> mp;

inline int qpow (int x , int n , int res = 1)
{
    for (; n ; x = x * x % Mod , n >>= 1)
        if (n & 1) res = res * x % Mod;
    return res;
}

inline void dfs (int now)
{
    if (now == n + 1)
    {
        int s = 0;
        i64 g = 0;
        fro (i , 1 , n) s += c[i] , g = g * Base + c[i] + 1;
        if (mp.count (g)) return ;
        mp[g] = 1;
        // fro (i , 1 , n) cerr << c[i] << " \n"[i == n];
        ans = (ans + qpow (p , s)) % Mod;
        return ;
    }
    int l = 0 , mx = 0;
    fro (i , 1 , now - 1)
    {
        if (b[i] >= now) chkmax (l , i);
        if (b[i] != n + 1) chkmax (mx , b[i]);
    }
    fro (i , l + 1 , n) /* if (i != a[now])  */b[now] = i , c[now] = i , dfs (now + 1);
    if (/* a[now] <= l &&  */mx < now)
        b[now] = n + 1 , c[now] = a[now] , dfs (now + 1);
}

inline void FakeMain ()
{
    ans = 0;
    cin >> n >> p;
    fro (i , 1 , n) cin >> a[i];
    dfs (1);
    cout << ans << "\n";
}

bool _ed_;
signed main ()
{
    freopen ("bird.in" , "r" , stdin);
    freopen ("bird.out" , "w" , stdout);
    ios::sync_with_stdio (0); cin.tie (0); cout.tie (0);
    for (cin >> C >> T ; T -- ; FakeMain ());
    cerr << "\nMemory: " << fabs (&_bg_ - &_ed_) / 1024. / 1024. << "Mib\n";
    return 0;
}