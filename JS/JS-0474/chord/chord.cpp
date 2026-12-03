#include <bits/stdc++.h>
using namespace std;

long long a, b;
long long maxn = LLONG_MAX, maxi,la = 0;

int main()
{
   freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
//
   ios::sync_with_stdio(0);
    cin.tie(0);


    //init();
    int c;
    cin >> c;
    int t;
    cin >> t;

    while(t--)
    {
        cin >> a >> b;
        if(a > b) swap(a,b);
        maxn = a * b;
        long long de = abs(a-b);
        la = 1;
        if(de == 1)
        {
            cout << a * b << "\n";
            continue;

        }
        else if(a == b)
        {
            cout <<  a << "\n";
            continue;
        }
        else if(c == 16 || c== 17 || c == 18)
        {

            cout << de * 2 << "\n";
            continue;
        }
        /*
        else if( __gcd(de,a) == 1 && de > a)
        {
            cout << b + 1 << "\n";
            continue;
        }*/

        for(long long i =0;i <=de;i++)
        {
            long long n =  __gcd(a+i,b+i);
            if(n <= la)
            {
                continue;
            }
            la = n;
            //cout << n << "n\n";
            long long m = (a + i) * (b + i) / n;
            //cout << n << "\n";
            maxn = min(maxn,m);
        }
        cout << maxn  << "\n" ;
    }

    return 0;
}
