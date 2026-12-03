#include <bits/stdc++.h>
using namespace std ;
#define ll unsigned long long
ll fd1 ( ll a , ll d )
{
    for ( ll i = a ; i <= d ; i += max((d%i)/(d/i+1),(ll)1) )
    {
        if ( d % i == 0 ) return i ;
    }
}
ll fd2 ( ll a , ll d )
{
    if ( a%d == 0 ) return a ;
    else return d*(a/d+1) ;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c , t ;
    cin >> c >> t ;
    while ( t -- )
    {
        ll a , b , d ;
        cin >> a >> b ;
        if ( a > b ) swap(a,b);
        d = b-a ;
        if ( d == 0 ) cout << a << endl ;
        else if ( d <= a )
        {
            ll A = fd2(a,d) ;
            cout << A*(A+d)/__gcd(A,A+d) << endl ;
        }
        else cout << fd1(a,d)+d << endl ;
    }
    return 0 ;
}
