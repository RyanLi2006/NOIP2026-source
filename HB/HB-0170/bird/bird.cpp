#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> pli;
const int INF=0x3f3f3f3f;
const ll mod=1e9+7;
const int N=1e5+5;
int c,t;
int n,p;
int a[N];

ll ksm(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1)
        {
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res%mod;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> p;
        bool A=1,B=1;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
            if(a[i]!=i)
                A=0;
            if(a[i]!=0)
                B=0;
        }
        if(B)
        {
            ll ans=1;
            for(int i=1;i<=n;i++)
            {
                ans=(ans+ksm(p,i))%mod;
                if(n>1)
                    ans=(ans+ksm(p,n*i))%mod;
            }
            for(int i=2;i<=n-1;i++)
            {
                ans=(ans+ksm(p,i))%mod;
                ans=(ans+ksm(p,i*n))%mod;
                for(int j=2;j<=n-1;j++)
                {
                    ans=(ans+2LL*ksm(p,i*j)%mod)%mod;
                }
            }
            cout << ans%mod << '\n';
        }
    }
    return 0;
}


