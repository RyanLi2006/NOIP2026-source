#include <bits/stdc++.h>
using namespace std ;
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
#define lowbit(x) (x&(-x))
#define pii pair<int,int>
const int N = 6e5 + 9  ;
const int M = 25 ;
const int inf = 1e18 ;
const int mod = 998244353 ;
int c , T , Q ;
int n , m ;
struct node{
    int w , pos ;
}a[N] ;
int find ( int x ){
    int k = 0 , p = 1 ;
    while ( p ){
        if ( k + p > n || a[k+p].pos >= x ){
            p >>= 1 ;
        }else{
            k += p ;
            p <<= 1 ;
        }
    }
    return k ;
}
int pre[N] , sur[N] ;
int lg[N] , p2[N] ;
int st1[N][M] , st2[N][M] ;
void init ( ){
    for ( int j = 0 ; j < M ; ++j ){
        int len = p2[j] ;
        for ( int i = 1 ; i + len - 1 <= n ; ++i ){
            if ( j == 0 ){
                st1[i][j] = a[i].w - pre[i-1] ;
                st2[i][j] = a[i].w - sur[i+1] ;
            }else{
                st1[i][j] = max ( st1[i][j-1] , st1[i+p2[j-1]][j-1] ) ;
                st2[i][j] = max ( st2[i][j-1] , st2[i+p2[j-1]][j-1] ) ;
            } 
        }
    }
}
int got1 ( int l , int r ){
    int len = r - l + 1 ;
    int w = lg[len] ;
    int res = 0 ;
    res = max ( st1[l][w] , st1[r-p2[w]+1][w] ) ;
    return res ;
}
int got2 ( int l , int r ){
    int len = r - l + 1 ;
    int w = lg[len] ;
    int res = 0 ;
    res = max ( st2[l][w] , st2[r-p2[w]+1][w] ) ;
    return res ;
}
int b , x , t ;
int work ( int wa , int l , int r ){
    if ( wa == 1 ){
        int k = r , p = 1 ;
        int w = b - pre[r-1] ;
        while ( p ){
            if ( k + p > n || w < got1 ( r , k + p ) || a[k+p].pos - x > t ){
                p >>= 1 ;
            }else{
                k += p ;
                p <<= 1 ;
            }
        } 
        if ( w >= got1 ( r , k ) && a[k].pos - x <= t ){
            t -= ( a[k].pos - x ) ;
            x = a[k].pos ;
            b += pre[k] - pre[r-1] ;
            return k + 1 ;
        }else{
            return r ;
        }
    }else if ( wa == -1 ){
        int k = l , p = 1 ;
        int w = b - sur[l+1] ;
        while ( p ){
            if ( k - p < 1 || w < got2 ( k - p , l ) || x - a[k-p].pos > t ){
                p >>= 1 ;
            }else{
                k -= p ;
                p <<= 1 ;
            }
        }
        if ( w >= got2 ( k , l ) && x - a[k].pos <= t ){
            t -= ( x - a[k].pos ) ;
            x = a[k].pos ;
            b += pre[l] - pre[k-1] ;
            return k - 1 ;
        }else{
            return l ;
        }
    }
    return 0 ;
}
signed main ( ){
    freopen ( "brave.in" , "r" , stdin ) ;
    freopen ( "brave.out" , "w" , stdout ) ;
    IOS ;
    cin >> c >> T ;
    p2[0] = 1 , p2[1] = 2 ;
    lg[1] = 0 ;
    for ( int i = 2 ; i < N ; ++i ){
        lg[i] = lg[(i>>1)] + 1 ;
        if ( i <= M ) p2[i] = p2[i-1] * 2 ;
    }
    while ( T-- ){
        cin >> n >> Q ;
        for ( int i = 1 ; i <= n ; ++i ){
            cin >> a[i].w ;
            pre[i] = pre[i-1] + a[i].w ;
        }
        sur[n+1] = 0 ;
        for ( int i = n ; i >= 1 ; --i ){
            sur[i] = sur[i+1] + a[i].w ;
        }
        for ( int i = 1 ; i <= n ; ++i ){
            cin >> a[i].pos ;
        }
        init ( ) ;
        int l , r ;
        int wa ;
        while ( Q-- ){
            cin >> b >> x >> t ;
            wa = 1 ;
            l = find ( x ) ;
            r = l + 1 ;
            a[0].w = a[n+1].w = inf ;
            a[0].pos = -inf , a[n+1].pos = inf ;
            while ( 1 ){
                if ( b < a[r].w && b < a[l].w ) break ;
                if ( wa == 1 ){
                    if ( r <= n ) r = work ( wa , l , r ) ;
                    t -= ( a[r].pos - x );
                    x = a[r].pos ;
                    if ( t < 0 ) break ;
                    if ( b >= a[r].w ){
                        b += a[r].w ;
                        ++r ;
                    }else{
                        wa = -1 ;
                    }
                }else if ( wa == -1 ){
                    if ( l >= 1 ) l = work ( wa , l , r ) ;
                    t -= ( x - a[l].pos ) ;
                    x = a[l].pos ;
                    if ( t < 0 ) break ;
                    if ( b >= a[l].w ){
                        b += a[l].w ;
                        --l ;
                    }else{
                        wa = 1 ;
                    }
                }
            }
            cout << b << " " ;
        }
        cout << "\n" ;
    }
    return 0 ;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10


0 1
6 1
1 1 5 1 1 1
1 2 3 4 5 6
1 0 99999

0 1
5 1
8 2 1 4 10
3 4 6 7 8
1 5 10000

0 1
5 1
9 2 1 4 8
3 4 6 7 8
1 5 10000

0 1
6 1
1 1 1 1 1 10
1 2 3 4 5 7
1 6 999999
*/