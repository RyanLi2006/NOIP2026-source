#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 30 + 10, mod = 1e9 + 7;
int a[maxn];
ll n, p, ans;
map<string, bool>mp;
ll q_pow(ll x, ll y)
{
    ll tmp = 1;
    while(y)
    {
        if(y % 2 == 1)tmp *= x;
        tmp %= mod;
        x *= x;
        x %= mod;
        y /= 2;
    }
    return tmp % mod;
}
void dfs(string b)
{
    if(mp[b])return;
    mp[b] = 1;
    // cout << b << "\n";
    for(int i = 1;i <= n;i ++)
    {
        for(int j = i;j <= n;j ++)
        {
            for(int x = i;x <= j;x ++)
            {
                string c = "#";
                int cnt = 0;
                for(int _i = 1;_i <= n;_i ++)
                {
                    if(i <= _i && _i <= j)
                    {
                        c += (x + '0');
                        cnt += x;
                    }
                    else
                    {
                        c += b[_i];
                        cnt += (b[_i] - '0');                        
                    }
                }
                if(mp[c])continue;
                ans += q_pow(p, cnt) % mod;
                ans %= mod;
                dfs(c);
            }
        }
    }
}
void solve()
{
    cin >> n >> p;
    string s = "#";
    int x = 0;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
        s += (a[i] + '0');
        x += a[i];
    }
    ans = q_pow(p, x);
    mp.clear();
    dfs(s);
    cout << ans % mod << "\n";
    // for(auto v : mp)
    // {
    //     cout << v << "\n";
    // }
}
int main()
{
    /*
    rrr 这题在说梦话吧.
    */
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    int _;
    cin >> _ >> _;
    while(_ --)
    {
        solve();
    }
    return 0;
}
/*
cd /home/noilinux/HN-0087/bird/ && ulimit -s 102400 && g++ bird.cpp -std=c++14 -O2 -Wall -o bird && time ./bird && size ./bird && diff bird.out bird.ans -Bb
*/