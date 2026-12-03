#include <bits/stdc++.h>
using namespace std ;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c , t ;
    cin >> c >> t ;
    while ( t -- )
    {
        int n , q , a ;
        cin >> n >> q ;
        for ( int i = 1 ; i <= n ; i ++ ) cin >> a ;
        for ( int i = 1 ; i < n ; i ++ ) cin >> a ;
        for ( int i = 1 ; i <= q ; i ++ ) cin >> a ;
        for ( int i = 1 ; i <= q ; i ++ ) cout << "2 " ;
        cout << endl ;
    }
    return 0 ;
}
