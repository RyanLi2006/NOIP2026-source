
#include<bits/stdc++.h>
using namespace std;

const int MAXN = 1e5 + 10, MAXM = 4500 + 10;


long long Solve( long long a, long long b, long long x )
{
    long long dx = 0, dy = 0;

    dx = a + x;
    dy = b + x;

    long long m = __gcd( dx, dy );

    return dx * dy / m;
}


bool Is_prime( long long num )
{
    for(int i = 2; i * i <= num; i++)
    {
        if( num % i == 0 )
        {
            return false;
        }
    }

    return true;
}


int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c = 0, t = 0;

    cin >> c >> t;

    while( t-- )
    {
        long long a = 0, b = 0;

        cin >> a >> b;

        if( a <= 1000 && b <= 1000 )
        {
            long long res = 1e9;

            for(int x = 0; x <= a * b; x++)
            {
                long long ret = Solve( a, b, x );

                res = min( res, ret );
            }

            cout << res << endl;
        }
        else if( a + 1 == b || b + 1 == a )
        {
            cout << a * b << endl;
        }
        else if( Is_prime( abs( a - b ) ) == true )
        {
            long long d = abs( a - b );
            long long sum = d;
            long long x = a, y = b;
            long long res = a * b;

            while( sum < a * b )
            {
                if( x % sum == y % sum )
                {
                    long long dd = sum - (x % sum);

                    long long ret = Solve( a, b, dd );

                    res = min( res, ret );
                }

                sum *= d;
            }

            cout << res << endl;
        }
        else
        {
            cout << a * b << endl;
        }


    }

    return 0;
}
