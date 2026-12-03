#include<bits/stdc++.h>
using namespace std ;
const int N = 6e5 + 10 ;
int C , T , n , q , a[ N ] , x[ N ] ;
namespace BF{
    bool used[ N ] , vis[ N ] ;
    long long work( long long b , int y , long long r ){
        used[ 0 ] = used[ n + 1 ] = 1 ;
        for( int i = 1 ; i <= n ; i++ ){
            used[ i ] = vis[ i ] = 0 ;
        }
        a[ 0 ] = a[ n + 1 ] = 0 ;
        x[ 0 ] = x[ n + 1 ] = 0 ;
        int pos = 0 , t = 1 ;
        for( int i = 1 ; i <= n ; i++ ){
            if( y > x[ i ] ){
                pos = i ;
            }
        }
        while( true ){
            if( t == 1 ){
                while( pos <= n && r >= 0 ){
                    r -= max( 0LL , 1LL * x[ pos + 1 ] - y ) ;
                    y = x[ pos + 1 ] ;
                    pos++ ;
                    if( !used[ pos ] ){
                        break ;
                    }
                }
            }
            else{
                while( pos >= 1 && r >= 0 ){
                    r -= max( 0LL , 1LL * y - x[ pos - 1 ] ) ;
                    y = x[ pos - 1 ] ;
                    pos-- ;
                    if( !used[ pos ] ){
                        break ;
                    }
                }
            }
            if( r < 0 || pos < 1 || pos > n || used[ pos ] ){
                break ;
            }
            if( t == 1 && a[ pos ] > b && a[ pos - 1 ] > b ){
                break ;
            }
            if( t == -1 && a[ pos ] > b && a[ pos + 1 ] > b ){
                break ;
            }
            if( b >= a[ pos ] ){
                b += a[ pos ] ;
                used[ pos ] = 1 ;
            }
            else{
                if( vis[ pos ] ){
                    break ;
                }
                t *= -1 ;
                vis[ pos ] = 1 ;
            }
            //printf( "%d %lld\n" , y , b ) ;
        }
        return b ;
    }
}
namespace solveC{
    long long work( long long b , int y , long long r ){
        return 0 ;
    }
}
namespace solveD{
    long long work( long long b , int y , long long r ){
        return 0 ;
    }
}
int main(){
    freopen( "brave.in" , "r" , stdin ) ;
    freopen( "brave.out" , "w" , stdout ) ;
    scanf( "%d%d" , &C , &T ) ;
    while( T-- ){
        scanf( "%d%d" , &n , &q ) ;
        for( int i = 1 ; i <= n ; i++ ){
            scanf( "%d" , &a[ i ] ) ;
        }
        for( int i = 1 ; i <= n ; i++ ){
            scanf( "%d" , &x[ i ] ) ;
        }
        while( q-- ){
            int b , y ;
            long long r ;
            scanf( "%d%d%lld" , &b , &y , &r ) ;
            if( C >= 15 && C <= 17 ){
                printf( "%lld" , solveC::work( b , y , r ) ) ;
            }
            else if( C == 18 || C == 19 ){
                printf( "%lld" , solveD::work( b , y , r ) ) ;
            }
            else{
                printf( "%lld" , BF::work( b , y , r ) ) ;
            }
            if( q ){
                printf( " " ) ;
            }
        }
        printf( "\n" ) ;
    }
    return 0 ;
}