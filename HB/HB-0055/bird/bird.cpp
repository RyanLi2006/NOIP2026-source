#include <bits/stdc++.h>
#define ll long long
#define N 100005
#define mod 1000000007
using namespace std;

ll rd() {ll x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();return x*f;}

ll qp(ll a, ll b)
{
    ll r = 1;
    while (b)
    {
        if (b & 1) r = r * a % mod;
        b >>= 1, a = a * a % mod;
    }
    return r;
}

int C, T;
ll n, p, a[5005], tt[5000];
vector<int> v;
queue<vector<int> > q;
map<vector<int>, bool> mp;

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    C = rd(), T = rd();
    while (T--)
    {
        n = rd(), p = rd();
        ll sum = 0, res = 0, f = 1;
        while (q.size()) q.pop(); 
        v.clear(), mp.clear();
        for (int i = 1; i <= n; i++) a[i] = rd(), sum += a[i], v.push_back(a[i]), f |= (a[i]==i);
        // if (f)
        // {
        //     for (int i = n; i <= sum; i++)
        //     {

        //     }
        // }
        // else 
        if (n <= 6)
        {
            q.push(v), mp[v] = 1;
            while (q.size())
            {
                vector<int> u = q.front(), uu = u; q.pop();
                ll sum = 0;
                for (int i = 0; i < n; i++)
                {
                    sum += u[i];
                    // cout << u[i] << (i==n-1?'\n':'-');
                }
                tt[sum]++;
                res = (res + qp(p, sum)) % mod;
                for (int i = 0; i < n; i++)
                {
                    for (int j = i; j < n; j++)
                    {
                        for (int k = i; k <= j; k++)
                        {
                            uu = u;
                            for (int l = i; l <= j; l++)
                                uu[l] = k+1;
                            if (!mp.count(uu)) mp[uu] = 1, q.push(uu);
                        }
                    }
                }
            }
            for (int i = 1; i <= n*n; i++) cout << i << ',' << tt[i] << '\n', tt[i] = 0;
            cout << res % mod << '\n';
        }
    }
    return 0;
}
/*
g++ bird.cpp -std=c++14 -O2 -Wall -o bird && time ./bird
0 2
3 2
0 0 0
4 2
0 0 0 0
*/