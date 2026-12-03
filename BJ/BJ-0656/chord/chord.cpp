#include<bits/stdc++.h>
using namespace std ;
long long gcd( long long a , long long b ){
    if( b == 0 ){
        return a ;
    }
    return gcd( b , a % b ) ;
}
int c , t ;
int main(){
    freopen( "chord.in" , "r" , stdin ) ;
    freopen( "chord.out" , "w" , stdout ) ;
    scanf( "%d%d" , &c , &t ) ;
    while( t-- ){
        int x , y ;
        scanf( "%d%d" , &x , &y ) ;
        if( abs( x - y ) == 1 ){
            printf( "%lld\n" , 1LL * x * y ) ;
        }
        else{
            long long ans = 1LL * x * y ;
            for( int i = 0 ; i <= 4e5 ; i++ ){
                ans = min( ans , 1LL * ( x + i ) * ( y + i ) / gcd( x + i , y + i ) ) ;
            }
            printf( "%lld\n" , ans ) ;
        }
    }
    return 0 ;
}