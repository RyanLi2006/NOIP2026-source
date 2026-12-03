#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> pli;
const int INF=0x3f3f3f3f;
const int mod=1e9+7;
const int N=1e5+5;
int c,t;
int isp[1000005];

ll lcm(ll a,ll b)
{
    ll gcd=__gcd(a,b);
    return a/gcd*b;
}
void init(ll n)
{
    for(int i=1;i<=n;i++)
    {
        isp[i]=1;
    }
    isp[1]=isp[0]=0;
    for(int i=1;i*i<=n;i++)
    {
        if(isp[i])
        {
            for(int j=i*2;j<=n;j+=i)
            {
                isp[j]=0;
            }
        }
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        ll a,b;
        cin >> a >> b;
        ll minn=min(a,b),maxn=max(a,b);
        ll d=maxn-minn;
        if(maxn%minn==0)
        {
            cout << maxn << '\n';
            continue;
        }
        if(d<minn)
        {
            ll xx=d-(minn%d);
            if(minn%d==0)
            {
                xx=0;
            }
            ll ans=lcm(minn+xx,maxn+xx);
            cout << ans << '\n';
            continue;
        }
        if(d<=1000000)
        {
            init(d);
            if(isp[d])
            {
                cout << d*2 << '\n';
                continue;
            }
            else
            {
                for(int i=minn;i<=d;i++)
                {
                    if(d%i==0)
                    {
                        cout << maxn+i-minn << '\n';
                        break;
                    }
                }
            }
        }
        else
            cout << d*2 << '\n';
    }
    return 0;
}


