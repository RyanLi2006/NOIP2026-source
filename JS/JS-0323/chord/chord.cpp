#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    // ll a=132,b=156;
    // for (int i = 1;i <= 100;i ++)
    // {
    //         cout << (a+i)*(b+i)/__gcd((a+i),(b+i)) << ' ' << __gcd((b-a),(a+i)) << '\n';
    // }
    int c,t;
    cin >> c >> t;
    while(t --)
    {
        ll a,b;
        cin >> a >> b;
        if (a>b)swap(a,b);//a<b
        if (__gcd(a,b)==a)
        {
            cout << b << '\n';
            continue;
        }
        vector <ll> tmp;
        for (int i = 1;i*i <= (b-a);i ++)
        {
            if ((b-a)%i==0)
            {
                tmp.push_back(i);
                tmp.push_back((b-a)/i);
            }
        }
        ll res = 1e18;
        for (ll i : tmp)
        {
            ll sum = ((a+i-1)/i)*i-a;
            res = min(res,1ll*(sum+a)*(sum+b)/i);
        }
        cout << res << '\n';
    }
    return 0;
}
    // freopen("chord.in","r",stdin);
    // freopen("chord.out","w",stdout);
    // cly is a little girl
