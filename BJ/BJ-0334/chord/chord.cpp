#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

const ll inf = 2147483647;

int c,t;
ll a,b;

bool vis[1000005];
int prime[1000005];
int cnt = 0;

inline void shai(int n)
{
    for(int i = 2;i * i <= n;i++)
    {
        if(!vis[i])
        {
            cnt++;
            prime[cnt] = i;
        }
        for(int j = 1;j <= cnt && (i * prime[j]) * (i * prime[j]) <= n;j++)
        {
            vis[i * prime[j]] = 1;
            if(i % prime[j] == 0)
            {
                break;
            }
        }
    }//true
}

inline bool isprime(int x)
{
    if(x <= sqrt(1000000005))
    {
        if(!vis[x])
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    for(int i = 1;i <= cnt && prime[i] <= x;i++)
    {
        if(x % prime[i] == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    shai(1000000005);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a > b)
        {
            swap(a,b);
        }//a <= b
        if(b % a == 0 || b == a)
        {
            cout << b << endl;
            continue;
        }
        if(abs(a - b) == 1)
        {
            cout << 1LL * a * b << endl;
            continue;
        }
        ll y = abs(a - b);
        ll x;
        if(isprime(y))//isprime
        {
            x = (y - 1) - (b - y - 1) % y;//maybe right? right.
        }
        else//notprime
        {
            if(b <= 2 * y)
            {
                //?
                ll minn = inf * inf;
                for(ll k = 0;k <= a * b;k++)
                {
                    ll t = (a + k) * (b + k) / __gcd(a + k,b + k);
                    if(t < minn)
                    {
                        minn = t;
                        x = k;
                    }
                    if((b + k) % (a + k) == 0)
                    {
                        break;
                    }
                }
            }
            else
            {
                x = (y - 1) - (b - 2 * y - 1) % y;
            }
        }
        cout << (a + x) * (b + x) / __gcd(a + x,b + x) << endl;
    }
    return 0;
}
