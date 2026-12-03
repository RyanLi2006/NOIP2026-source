#include <iostream>
#define ll long long
using namespace std;
int c,t;
ll a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> t;
    if(c >= 10 && c <= 12)//a - b == 1
    {
        for(int i = 1;i <= t;i++)
        {
            cin >> a >> b;
            cout << a * b << '\n';
        }
    }
    //a == b == 1
    else if(c >= 16 && c <= 18)
    {
        for(int i = 1;i <= t;i++)
        {
            cin >> a >> b;
            if(a < b) swap(a,b);
            if(b == 1) cout << a << '\n';
            ll dis = a - b;
            ll t = (a / dis + 1) * dis;
            cout << t << '\n';
        }
    }
    else //if((c >= 1 && c <= 9) || (c >= 13 && c <= 15))
    {
        for(int i = 1;i <= t;i++)
        {
            cin >> a >> b;
            if(a < b) swap(a,b);
            if(b == 1)
            {
                cout << a << '\n';
                continue;
            }
            if(a % b == 0)
            {
                cout << a << '\n';
                continue;
            }
            ll dis = a - b;
            ll t = (a / dis + 1) * dis;
            for(int j = a;j <= t;j++)
            {
                ll x = j - a;
                if(j % (b + x) == 0)
                {
                    cout << j << '\n';
                    break;
                }
            }
        }
    }
    return 0;
}
