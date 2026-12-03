#include <iostream>
#include <algorithm>

#define int long long

using namespace std ;

int Case, T, a, b ;

signed main()
{
    // freopen("chord.in", "r", stdin) ;
    // freopen("chord.out", "w",stdout) ;
    ios::sync_with_stdio(false), cin.tie(0) ;
    
    cin >> Case >> T ;
    while (T -- )
    {
        cin >> a >> b ;

        int tmp1 = max(a, b), tmp2 = min(a, b) ;
        a = tmp2, b = tmp1 ;
        
        int res = a / __gcd(a, b) * b, lim = b - a ;
        for (int i = 1, j, x_one, x_two ; i <= lim / i ; i ++ )
            if (lim % i == 0)
                j = lim / i, x_one = (i - a % i) % i, x_two = (j - a % j) % j, 
                res = min(res, min((a + x_one) * (b + x_one) / i, 
                                   (a + x_two) * (b + x_two) / j)) ;
        if (b % a == 0) res = min(res, b) ;
        cout << res << '\n' ;
    }

    return 0 ;
}