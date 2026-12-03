#include <bits/stdc++.h>

#define ll long long
#define maxn 500007
#define N 1000000000000000000

using namespace std;

ll T , n , q, a[maxn] , b[maxn] , x[maxn] , lg[maxn] , lst[35][maxn] , nxt[35][maxn];
ll s[maxn];

ll get( ll k )
{
    if( k >= ((ll)1 << 32 ) ) return 32;
    return ( k >= ( 1 <<16 ) ? 16 + lg[k >> 16] : lg[k] );
}

int main()
{
    freopen( "brave.in" ,"r" , stdin );
    freopen( "brave.out" , "w" , stdout );
    ios :: sync_with_stdio( false );
    cin.tie( 0 );
    cin>> T >> T;
    for( int i = 0 ; i < 16 ; ++i ) lg[( 1 << i ) ] = i;
    for( int i = 1 ; i< ( 1 <<16 ) ; ++i ) lg[i] = max( lg[i] , lg[i - 1] );
    while( T -- ) {
        cin >> n >> q;
        for( int i = 1; i <= n; ++i ) cin>> a[i];
        for( int i = 1 ; i<= n ;++i ) s[i] = s[i - 1] + a[i];
        for( int i = 1 ; i<= n ;++i ) cin>>x[i];
        x[0] = -N; x[n+ 1] = N; a[0] = a[n + 1] = N;
        for( int i = 0 ; i <= n + 1 ; ++i ) b[i] = get( a[i] );
        for( int i = 0; i <= 32 ; ++i ) {
            for( int j = 0 ; j <= n+ 1 ; ++j ) {
                if( b[j] >= i ) lst[i][j] = j; else lst[i][j] = lst[i][j - 1];
            }
            for( int j = n + 1 ; j >= 0 ; --j ) {
                if( b[j] >= i ) nxt[i][j] = j;
                else nxt[i][j] = nxt[i][j + 1];
            }
        }
       // for( int i = 1 ; i<= n ; ++i ) cout <<b[i] <<" ";
       // cout <<"\n";
        //return 0;
        while( q -- ) {
            ll p , r , w; cin>> w >> p>>r;
            if( p > x[n] ) {
                cout << w << " ";
            }else {
                ll tmp = ( lower_bound( x , x + n + 1 , p ) - x );
                if( r < x[tmp] - p ) {
                    cout << w << " "; continue;
                }
                r -= x[tmp] - p;
                p = tmp; ll o = 1 , L = tmp , R = tmp - 1;//
                while( 1 ) {

                    //cout << w << " " <<p <<" " <<r <<" " <<o <<"\n";
                    if( w < a[R + 1] && w < a[L - 1] ) break;
                    ll now = get( w);
                    if( o == 1 ) {
                        ll to = nxt[now][L];
                        //cout <<to <<"\n";
                        if( x[to] - x[p] > r ) {
                            to = ( lower_bound( x , x + n + 1 , x[p] + r + 1 ) - x - 1 );
                            if( to >= R ) {
                                w += s[to] - s[R];
                            }
                            break;
                        }
                        w += s[to - 1] - s[R]; R = to - 1; r -= x[to] - x[p]; p = to;
                        if( w >= a[to] ) {
                            w += a[to]; R = to;
                        } else {
                             o = 0;
                        }
                    }else {
                         ll to = lst[now][R]; //cout <<to <<"\n";
                        if( x[p] - x[to] > r ) {
                            to = ( lower_bound( x , x + n + 1 , x[p] - r ) - x );
                           // cout << to <<" " <<p << "\n";
                            if( to < L ) {
                                w += s[L - 1] - s[to - 1];
                            }
                            break;
                        }
                        w += s[L - 1] - s[to]; L = to + 1; r -= x[p] - x[to]; p = to;
                        if( w >= a[to] ) {
                            w += a[to]; L = to;
                        } else {
                            o = 1;
                        }
                    }
                }
                cout << w <<" ";
                //return 0;
            }
        }
        cout <<"\n";
        for( int i = 0 ; i <= n + 1 ; ++i ) {
            a[i] = b[i] = x[i] = s[i] = 0;
            for( int j = 0 ;j <= 32 ; ++j )
                lst[j][i] = nxt[j][i] = 0;
        }

    }
    return 0;
}
