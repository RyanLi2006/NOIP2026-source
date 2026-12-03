#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll mod=1e9+7;
ll type,T;
ll qpow(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
void solve()
{
    ll n,p;
    cin >> n >> p;
    vector<ll> a(n+1);
    ll sum=0;
    ll ans=0;
    for(ll i=1;i<=n;++i)
    {
        cin >> a[i];
        sum+=a[i];
    }
    ans=qpow(p,sum);
    cout << ans << endl;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> type >> T;
    while(T--)
    solve();
}
/*
#include<bits/stdc++.h>
using ll =long long;
using namespace std;
//可以用个好点的随机数其实
ll s=10;
ll l(ll x)
{
    s=(s<<2)+(s<<x)-(s>>1);
    return s;
}
char p[1000][1000];
void c()
{
    for(ll i=1;i<=100;++i) cout << endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll n,m;
    cin >> n >> m;
    char h=' ';
    for(ll i=1;i<=n;++i)
    {
        for(ll j=1;j<=m;++j)
        {
            p[i][j]=h;
        }
    }
    vector<pair<ll,ll>> o;
    ll tx=(n+1)/2;
    ll ty=(m+1)/2;
    ll op=0;
    ll a=0;

    for(ll i=1;i<=a;++i)
    {
        p[(l(2)%n+n)%n+1][(l(5)%m+m)%m+1]='$';
    }

    ll d=10000000;
    while(1)
    {
        string s;
        d++;
        getline(cin,s);
        c();

        for(ll i=1;i<=n;++i)
        for(ll j=1;j<=m;++j)
        if(p[i][j]!='$') p[i][j]=h;

        ll nx=tx,ny=ty;
        for(auto&[x,y]:o)
        {
            swap(x,nx);
            swap(y,ny);
            p[x][y]='#';
        }


        if(s[0]=='w') op=1;
        if(s[0]=='s') op=2;
        if(s[0]=='a') op=3;
        if(s[0]=='d') op=4;
        if(op==1) tx--;
        if(op==2) tx++;
        if(op==3) ty--;
        if(op==4) ty++;
        if(tx==n+1 || ty==m+1 || tx==0 || ty==0 || p[tx][ty]=='#')
        {
            c();
            cout << "Over" << endl;
            return 0;
        }
        if(p[tx][ty]=='$')
        {
            a--;
            o.emplace_back(0,0);
        }
        p[tx][ty]='@';
        if(d>=10 && a<=50)
        {
            d=0;
            ll r=0;
            while(1)
            {
                r++;
                if(r==10) break;
                ll x=(l(8)%n+n)%n+1;
                ll y=(l(3)%m+m)%m+1;
                if(p[x][y]!=h) continue;
                p[x][y]='$';
                a++;
                break;
            }
        }
        cout << '+';
        for(ll i=0;i<m;++i) cout << '-';
        cout << '+' << endl;
        for(ll i=1;i<=n;++i)
        {
            cout << '|';
            for(ll j=1;j<=m;++j) cout << p[i][j];
            cout << '|';
            cout << endl;
        }
        cout << '+';
        for(ll i=0;i<m;++i) cout << '-';
        cout << '+' << endl;
    }
}
*/