#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll a,b,x;
int main()
{
    freopen("chord1.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t --)
    {
        cin >> a >> b;
        if(a > b)
            swap(a,b);
        if(b % a == 0)
        {
            cout << b << endl;
            continue;
        }
        if(b - a == 1)
        {
            cout << a * b << endl;
            continue;
        }
        if(b / a == 1)
        {
            ll c,x;
            if(b % (b - a) != 0)
                c = b / (b - a) + 1;
            else
                c = b / (b - a);
            x =  b * (c - 1) - a * c;
            cout << (a + x) * c << endl;
        }
        else
        {
            ll k = b / a;
            ll x;
            while(1)
            {
                if((b - a * k) % (k - 1) == 0)
                    break;
                k --;
            }
            x = (b - a * k) / (k - 1);
            cout << b + x << endl;
        }
    }
    // cout << endl;
    return 0;
}