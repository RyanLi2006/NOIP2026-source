#include<bits/stdc++.h>
#define pii pair < long long , long long >
#define st first
#define nd second

using namespace std;

void init()
{
    freopen( "brave.in" , "r" , stdin );
    freopen( "brave.out" , "w" , stdout );
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
}

int c , t;
int n , q;
pii p[500010];
long long sum[500010];

inline long long solve( long long a , long long x , long long now )
{
    int l , r;
    r = upper_bound( p + 1 , p + n + 1 , make_pair( x , a ) ) - p;
    l = r - 1;
    #ifdef lhw
    cout << l << ' ' << r << endl;
    #endif
    bool flag = 0 , bl = 0 , br = 0;
    while ( l >= 1 || r <= n )
    {
        if ( flag )
        {
            if ( l < 1 )
                break;
        }
        else
        {
            if ( r > n )
                break;
        }
        if ( c >= 10 && c <= 12 )
        {
            if ( a > 30 )
            {
                if ( flag )
                {
                    int idx = lower_bound( p + 1 , p + n + 1 , make_pair( x - now , 0ll ) ) - p;
                    return a + sum[l] - sum[idx - 1];
                }
                else
                {
                    int idx = upper_bound( p + 1 , p + n + 1 , make_pair( x + now , 0ll ) ) - p;
                    return a + sum[idx - 1] - sum[r - 1];
                }
            }
        }
        int i = flag ? l : r;
        if ( abs( p[i].st - x ) > now )
            break;
        now -= abs( p[i].st - x );
        x = p[i].st;
        if ( p[i].nd > a )
        {
            if ( flag ) bl = 1;
            else br = 1;
            if ( br && bl ) break;
            flag = !flag;
        }
        else
        {
            bl = br = 0;
            a += p[i].nd;
            if ( flag ) l--;
            else r++;
        }
    }
    return a;
}

int main()
{
    init();
    cin >> c >> t;
    while ( t-- )
    {
        cin >> n >> q;
        for ( int i = 1 ; i <= n ; i++ )
            cin >> p[i].nd;
        for ( int i = 1 ; i <= n ; i++ )
            cin >> p[i].st;
        sort( p + 1 , p + n + 1 );
        for ( int i = 1 ; i <= n ; i++ )
            sum[i] = sum[i - 1] + p[i].nd;
        while ( q-- )
        {
            long long b , y , t;
            cin >> b >> y >> t;
            cout << solve( b , y , t ) << ' ';
        }
        cout << endl;
    }
    return 0;
}