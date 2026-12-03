#include<bits/stdc++.h>
using namespace std;
int c , t;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        long long a , b;cin >> a >> b;
        if (a > b) swap(a,b);
        if(a == b)
        {
            cout << a << '\n';
            continue;
        }
        if (b-a == 1)
        {
            cout << a*b << '\n';
            continue;
        }
        if (b % a == 0 )
        {
            cout << b << '\n';
            continue;
        }
        long long kk = b - a;
        long long ans = a * b;
        //cout << "kk == " << kk << '\n';
        for (long long i = 1 ; i*i <= kk ; i++ )
        {
            if (kk % i == 0)
            {
                long long a1 , b1;
                if (a % i == 0) a1 = a;
                else a1 = a + (i-a%i);
                if (b % i == 0) b1 = b;
                else b1 = b + (i-b%i);
                //cout << "i == " << i << '\n';
                //cout << "a10 == " << a1 << " b10 == " << b1 << '\n';
                ans = min (ans , a1*b1 / i);
                //cout << "che == " << a1 * b1 / i << '\n';
                //cout << '\n';
                if(i * i != kk )
                {
                    int ti = kk / i;
                    if (a % ti == 0) a1 = a;
                    else a1 = a + (ti-a%ti);
                    if (b % ti == 0) b1 = b;
                    else b1 = b + (ti-b%ti);
                    //cout << "ti == " << ti << '\n';
                    //cout << "a11 == " << a1 << " b11 == " << b1 << '\n';
                    ans = min (ans , a1*b1 / ti);
                    //cout << "che == " << a1 * b1 / ti << '\n';
                    //cout << '\n';
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}

