#include <bits/stdc++.h>
using namespace std;
#define ll long long

int prime[500000000];
int cnt = 0;
bitset<1000000005> bs;
void init(int p)
{
    bs[0] = bs[1] = true;
    for(int i = 2; i * i <= p; i++)
    {
        if(!bs[i])
        {
            for(int k = 2; k * i <= p; k++)
            {
                bs[k * i] = true;
            }
        }
    }
    for(int i = 2; i < p; i++)
    {
        if(!bs[i])
        {
            prime[cnt++] = i;
        }
    }
}

ll lcd(ll a, ll b)
{
    if(!(b % a))
        return b;
    return (a * b) / __gcd(a, b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    //init();
    int c, T;
    cin >> c >> T;
    if(0 <= c && c <= 9)
    {
        init(1005);
        while(T--)
        {
            ll a, b;
            cin >> a >> b;
            if(a > b) swap(a, b);
            ll tmp = b - a;
            int q = 0;
            while(tmp - a > a)
            {
                while(!tmp % prime[q])
                    q++;
                tmp /= prime[q];
            }
            if(tmp > a && (b % a))
            {
                b += (tmp - a);
                a = tmp;
            }
            cout << lcd(a, b) << endl;
        }
    }
    else if(10 <= c && c <= 12)
    {
        while(T--)
        {
            ll a, b;
            cin >> a >> b;
            cout << a * b << endl;
        }
    }
    else if(13 <= c && c <= 15)
    {
        init(10005);
        while(T--)
        {
            ll a, b;
            cin >> a >> b;
            if(a > b) swap(a, b);
            ll tmp = b - a;
            int q = 0;
            while(tmp - a > a)
            {
                while(!tmp % prime[q])
                    q++;
                tmp /= prime[q];
            }
            if(tmp > a && (b % a))
            {
                b += (tmp - a);
                a = tmp;
            }
            cout << lcd(a, b) << endl;
        }
    }
    else if(16 <= c && c <= 18)
    {
        while(T--)
        {
            ll a, b;
            cin >> a >> b;
            if(a > b) swap(a, b);
            ll tmp = b - a;
            if(tmp > a && (b % a))
            {
                b += (tmp - a);
                a = tmp;
            }
            cout << lcd(a, b) << endl;
        }
    }
    else if(19 <= c && c <= 20)
    {
        while(T--)
        {
            ll a, b;
            cin >> a >> b;
            if(a > b) swap(a, b);
            ll tmp = b - a;
            if(tmp > a && (b % a))
            {
                b += (tmp - a);
                a = tmp;
            }
            cout << lcd(a, b) << endl;
        }
    }
    return 0;
}

/*
luogu @SquareCM2.
*/