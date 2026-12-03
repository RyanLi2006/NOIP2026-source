#include <bits/stdc++.h>
#define int long long
#define all(v) v.begin(),v.end()
#define fro(i,a,b) for (int i = a; i <= b; i++)
#define PII std::pair<int,int>
using namespace std;
bool _bg_;
inline void chkmin (int& x , int y) { (x > y) && (x = y); }
inline void chkmax (int& x , int y) { (x < y) && (x = y); }
const int N = 1e5 + 5 ;

int c , T , top , a , b , ans ;
int p[N] ;
bool vis[N] ;
std :: vector < PII > er ;

inline void init (int n = 1e5)
{
    fro (i , 2 , n)
    {
        if (!vis[i]) p[++top] = i;
        for (int j = 1; j <= top && p[j] * i <= n; j++)
        {
            vis[p[j] * i] = 1;
            if (i % p[j] == 0) { break; }
        }
    }
}
inline void dfs (int now , int w)
{
    if (now == er.size ())
    {
        int w1 = (a - a % w + (a % w ? w : 0)) , w2 = (b - b % w + (b % w ? w : 0));
        chkmin (ans , w1 * w2 / w);
        return ;
    }
    for (int i = 0; i <= er[now].second; i++)
        dfs (now + 1 , w) , w = w * er[now].first;
}

inline void FakeMain ()
{
    er.clear ();
    std :: cin >> a >> b;
    if (a > b) std :: swap (a , b);
    if (a == b) return std :: cout << a << "\n" , void ();
    int x = b - a;
    ans = 2e18;
    for (int i = 1; i <= top; i++)
        if (x % p[i] == 0)
        {
            int cnt = 0;
            while (x % p[i] == 0) cnt++ , x /= p[i];
            er.push_back ({p[i] , cnt});
        }
    if (x > 1) er.push_back ({x , 1});
    dfs (0 , 1);
    std :: cout << ans << "\n";
}

bool _ed_;
signed main ()
{
    freopen ("chord.in" , "r" , stdin);
    freopen ("chord.out" , "w" , stdout);
    init ();
    for (cin >> c >> T; T -- ; FakeMain ());
    cerr << "\nMemory: " << fabs (&_bg_ - &_ed_) / 1024. / 1024. << "Mib\n";
    return 0;
}