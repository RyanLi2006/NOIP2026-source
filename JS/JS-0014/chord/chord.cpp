#include <bits/stdc++.h>
#define rep(i,n) for(int i=0,del##i##verme=int(n);i<del##i##verme;++i)
#define rep1(i,n) for(int i=1,parano##i##a=int(n);i<=parano##i##a;++i)
#define per(i,n) for(int i=int(n)-1;i>=0;--i)
#define per1(i,n) for(int i=int(n);i>=1;--i)
#define pb push_back
#define mp make_pair
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef long double ldb;
const ll mod1=998244353;
const ll mod2=1000000007;
using namespace std;
int cc,t;ll a,b;
ll g(ll x,ll y)
{
    return y?g(y,x%y):x;
}
ll d,ans;
int main()
{
    #ifndef DEBUG
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #endif
    ios_base::sync_with_stdio(false);cin.tie(0);
    cin>>cc>>t;while(t--)
    {
        cin>>a>>b;d=abs(a-b);
        if(d==0)
        {
            cout<<a<<'\n';continue;
        }
        ans=a*b;
        for(int i=1;i<=d/i;++i)
        {
            if(d%i==0)
            {
                ll c=a%i;if(c)c=i-c;
                ans=min(ans,(a+c)/i*(b+c));
                ll k=d/i;c=a%k;if(c)c=k-c;
                ans=min(ans,(a+c)/k*(b+c));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
now i'm travelin' light.
*/