#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll mod = 1e9 + 7;
ll n;
ll p;
ll a[5005];
string tmp;
map<string, bool> _Have_;
vector<string> _have_;
ll qpow(ll a, ll b)
{
    ll tmp = 1;
    while(b)
    {
        if(b & 1)
        {
            tmp *= a;
            tmp %= mod;
        }
        a *= a;
        a %= mod;
        b >>= 1;
    }
    tmp %= mod;
    return tmp;
}
void dfs(string u)
{
    for(ll i = 1;i <= n;++i)
    {
        string v = u;
        char ttmp = i + '0';
        for(int l = 1;l <= i;++l)
        {
            for(int r = i;r <= n;++r)
            {
                for(ll k = l;k <= r;++k)
                {
                    v[k] = ttmp;
                }
                if(!_Have_[v])
                {
                    _have_.push_back(v);
                    _Have_[v] = 1;
                    dfs(v);
                }
                v = u;
            }
        }
    }
}
void solvebl()
{
    _Have_.clear();
    vector<string>().swap(_have_);
    cin >> n >> p;
    for(int i = 1;i <= n;++i)
    {
        cin >> a[i];
    }
    tmp = " ";
    for(int i = 1; i <= n;++i)
    {
        char ttmp = a[i] + 48;
        tmp += ttmp;
    }
    _Have_[tmp] = 1;
    _have_.push_back(tmp);
    dfs(tmp);
    ll ans = 0;
    for(string v : _have_)
    {
        ll cnt = 0;
        for(int i = 1;i <= n;++i)
        {
            cnt += v[i] - 48;
        }
        ans += qpow(p, cnt);
    }
    ans %= mod;
    cout << ans << '\n';
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while(t--)
    {
        solvebl();
    }
    return 0;
}
