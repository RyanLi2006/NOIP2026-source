#include <bits/stdc++.h>

#define ll long long
#define maxn 1000007

using namespace std;

ll T , a , b , sum = 0;

void work( ll k )
{
    sum = min( sum , ( ( a - 1 ) / k + 1 ) * ( ( b - 1 ) / k + 1 ) * k );
}

int main()
{
    freopen( "chord.in" ,"r" , stdin );
    freopen( "chord.out" , "w" , stdout );
    cin>> T >> T;
    while( T -- ) {
        cin>>a >>b;
        if( a ==b ) cout << a <<"\n";
        else {
            sum = a * b;
            ll tmp = max( a - b , b - a );
            for( ll i = 1 ; i * i <= tmp ; ++i )
                if( tmp % i == 0 ) {
                    work( i ); work( tmp / i );
                }
            cout << sum << "\n";
        }
    }
    return 0;
}
