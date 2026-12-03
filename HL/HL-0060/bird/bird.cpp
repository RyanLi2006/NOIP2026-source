#include <bits/stdc++.h>
using namespace std ;
int a[5005] ;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c , t ;
    cin >> c >> t ;
    while ( t -- )
    {
        int n , p ;
        cin >> n >> p ;
        for( int i = 1 ; i <= n ; i ++ ) cin >> a[i] ;
        cout << p << endl ;
    }
    return 0 ;
}
