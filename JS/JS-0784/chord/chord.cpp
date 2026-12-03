#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, t;
ll a,b ;

ll gcd(ll x, ll y)
{
    if (y==0) return x;
    else
        return gcd(y, x%y);
}

int main()
{

    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    cin >> c >>t ;
    for (int T=0; T<t; T++)
    {
        cin >> a >> b;
        ll n =max(a,b);
        ll m =min(a,b);
        if (n==m) cout << n << endl;
        else if (n-m==1) cout << n*m << endl;
        else // n-m
        {
            ll x;
            if (n-m<m)
            {
                if (m%(n-m)==0) x=0;
                else x = n-m - m%(n-m);
                cout << (n+x)*(m+x)/gcd(n+x, m+x) << endl;
            }
            else if (n-m==m) cout << n;
            else if (n-m>m)
            {
                for (x=0;x<=n-m; x++)
                {
                    if ((n-m)%(m+x)==0)
                    {
                        cout << (n+x)*(m+x)/gcd(n+x, m+x) << endl;
                        break;
                    }
                }
            }
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
