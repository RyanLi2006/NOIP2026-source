#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int id, T;
    cin >> id >> T;
    while(T--)
    {
        ll a, b;
        cin >> a >> b;
        if(a < b) swap(a, b);
        if(a == b)
        {
            cout << a << "\n";
            continue;
        }
        if(__gcd(a, b) == a)
        {
            cout << b << "\n";
            continue;
        }
        if(__gcd(a, b) == b)
        {
            cout << a << "\n";
            continue;
        }
        if(a - b == 1)
        {
            ll c;
            c = a * b;
            cout << c << "\n";
        }
        else
        {
            ll c = abs(a - b);
            ll d = 0;
            if(c % 2 == 0)
            {
                if(c / 2 * 3 >= a) d = c / 2 * 3;
                else if(c * 2 >= a) d = c * 2;
                else
                {
                    ll f = b / c;
                    if(b > c * f) f++;
                    d = c * (f + 1) * f;
                }
            }
            else
            {
                if(c * 2 >= a) d = c * 2;
                else
                {
                    ll f = b / c;
                    if(b > c * f) f++;
                    d = c * (f + 1) * f;
                }
            }
            cout << d << "\n";
        }
    }
    return 0;
}
//9:50 T1 seems to be solved but im not sure
