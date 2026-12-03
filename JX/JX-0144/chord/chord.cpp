#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100000000;
int c;
ll t,a,b;
int g1[N],g2[N];
bool cp(ll x)
{
    if (x == 2 || x == 1) return true;
    for (int i = 2;i < x; i ++)
    {
        if (x % i == 0)
        {
            return false;
        }
    }
    return true;
}
ll zcs(ll x,ll y,int d)
{
    if (x % y == 0)
    {
        return x;
    }
    else
    {
        while(d --)
        {
            x ++;
            y ++;
            if(x % y == 0)
            {
                return x;
            }
        }
        return 0;
    }
}
ll gbs(ll x,ll y,int d)
{
    ll minnx = x * y;
    ll min2x = 1;
    while(d --)
    {
        x ++;
        y ++;
        for (int i = 2; i <= x; i ++)
        {
            while(x % i == 0)
            {
                g1[i] ++;
                x /= i;
            }
        }
        for (int i = 2; i <= y; i ++)
        {
            while(y % i == 0)
            {
                g2[i] ++;
                y /= i;
            }
        }
        for (int i = 2; i <= max(x,y); i ++)
        {
            if (g1[i] >= g2[i])
            {
                for (int j = 1; j <= g1[i];j ++)
                {
                    min2x *= i;
                }
            }
            else
            {
                for (int j = 1; j <= g2[i];j ++)
                {
                    min2x *= i;
                }
            }
        }
        if(min2x < minnx)
        {
            return min2x;
        }
    }
    return minnx;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> t;
    while(t --)
    {
        cin >> a >> b;
        int x = 0;
        while(1)
        {
            if (a == b)
            {
                cout << a << endl;
                break;
            }
            else if (cp(a) == 0 && cp(b) == 0)
            {
                if (a > b)
                {
                    if (a < (b * 2))
                    {
                        cout << a * b << endl;
                        break;
                    }
                    else if (a == (b * 2))
                    {
                        cout << a << endl;
                        break;
                    }
                    else
                    {
                        if (a % b == 0)
                        {
                            cout << a << endl;
                            break;
                        }
                        else
                        {
                            while(1)
                            {
                                a ++;
                                b ++;
                                if(a % b == 0)
                                {
                                    cout << a << endl;
                                    break;
                                }
                            }
                        }
                    }
                }
                else if (a < b)
                {
                    if (b < (a * 2))
                    {
                        cout << a * b << endl;
                        break;
                    }
                    else if (b == (a * 2))
                    {
                        cout << b << endl;
                        break;
                    }
                    else
                    {
                        if (b % a == 0)
                        {
                            cout << b << endl;
                            break;
                        }
                        else
                        {
                            while(1)
                            {
                                a ++;
                                b ++;
                                if(b % a == 0)
                                {
                                    cout << b << endl;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            else if (cp(a) == 1 && cp(b) == 1)
            {
                if (a > b)
                {
                    int d = a - b;
                    if (a > (b * 2))
                    {
                        for (int i = 1; i <= d; i ++)
                        {
                            if (zcs(a,b,d) != 0)
                            {
                                cout << zcs(a,b,d)<< endl;
                                break;
                            }
                            else
                            {
                                cout << max(a * b,gbs(a,b,d)) << endl;
                                break;
                            }
                        }
                    }
                    else if (a == (b * 2))
                    {
                        cout << a << endl;
                        break;
                    }
                    else
                    {
                        cout << gbs(a,b,d) << endl;
                        break;
                    }
                }
                if (a < b)
                {
                    int d = b - a;
                    if (b > (a * 2))
                    {
                        for (int i = 1; i <= d; i ++)
                        {
                            if (zcs(b,a,d) != 0)
                            {
                                cout << zcs(b,a,d)<< endl;
                                break;
                            }
                            else
                            {
                                cout << max(a * b,gbs(b,a,d)) << endl;
                                break;
                            }
                        }
                    }
                    else if (b == (a * 2))
                    {
                        cout << b << endl;
                        break;
                    }
                    else
                    {
                        cout << gbs(b,a,d) << endl;
                        break;
                    }
                }
            }
        }
    }
    return 0;
}
