#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        ll a,b;
        cin >> a >> b;
        if(a > b) swap(a,b);
        if(b-a == 1)
        {
            cout << a*b << '\n';
            continue;
        }
        if(a == b)
        {
            cout << a << '\n';
            continue;
        }
        ll d = b-a,ans = 9e18;
        for(int i = 1;i*i <= d;i++)
        {
            if(d%i) continue;
            ll x = max((a+i-1)/i*i-a,(b+i-1)/i*i-b);
            //cout << i << " " << (a+i-1)/i*i-a << " " << (b+i-1)/i*i-b << endl;
            ans = min(ans,(a+x)/i*(b+x));
        }
        for(int i = 1;i*i <= d;i++)
        {
            if(d%i) continue;
            ll k = d/i;
            ll x = max((a+k-1)/k*k-a,(b+k-1)/k*k-b);
            //cout << k << " " << (a+k-1)/k*k-a << " " << (b+k-1)/k*k-b << endl;
            ans = min(ans,(a+x)/k*(b+x));
        }
        cout << ans << '\n';
    }
    return 0;
}
/*
0 1
398 1198
*/
