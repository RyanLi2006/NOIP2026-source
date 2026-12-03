#include<bits/stdc++.h>

using namespace std;

void init()
{
    freopen( "bird.in" , "r" , stdin );
    freopen( "bird.out" , "w" , stdout );
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}

const long long mod = 1e9 + 7;

int c , t , n;
long long p , ans;
vector < int > a;
unordered_map < long long , bool > mp;

inline long long qow( long long a , long long n )
{
    long long ret = 1;
    while ( n )
    {
        if ( n & 1 )
            ret = ret * a % mod;
        a = a * a % mod;
        n >>= 1;
    }
    return ret;
}

inline long long hs( vector < int > &b )
{
    long long ret = 0;
    for ( auto &x : b )
        ret = ( ret * ( n + 9 ) % mod + x ) % mod;
    return ret;
}

inline void dfs( vector < int > b )
{
    long long ret = 0;
    for ( auto &x : b )
        ret += x;
    ans = ( ans + qow( p , ret ) ) % mod;
    #ifdef lhw
    for ( auto &x : b )
        cout << x << ' ';
    cout << endl;
    #endif
    for ( int i = 0 ; i < n ; i++ )
        for ( int j = 0 ; j < n ; j++ )
            for ( int k = i ; k <= j ; k++ )
            {
                vector < int > tmp = b;
                for ( int l = i ; l <= j ; l++ )
                    tmp[l] = k + 1;
                if ( !mp[hs(tmp)] )
                {
                    mp[hs(tmp)] = 1;
                    dfs( tmp );
                }
            }
}

int main()
{
    init();
    cin >> c >> t;
    while ( t-- )
    {
        cin >> n >> p;
        a.clear();
        mp.clear();
        for ( int i = 1 ; i <= n ; i++ )
        {
            int x;
            cin >> x;
            a.push_back(x);
        }
        ans = 0;
        mp[hs(a)] = 1;
        dfs(a);
        cout << ans << endl;
    }
    return 0;
}