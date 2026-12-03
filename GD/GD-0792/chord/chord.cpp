#include<bits/stdc++.h>
using namespace std;
int c,t;
typedef long long ll;
ll a,b,mod,x,ans,tmp,cnt,pw=1,xm;
ll gcd(ll x,ll y)
{
    return y==0?x:gcd(y,x%y);
}
inline ll lcm(ll x,ll y)
{
    return x/gcd(x,y)*y;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(a>b)
            swap(a,b);
        mod=(b-a);
        x=(mod==0||mod==1)?0:mod-a%mod;
        mod/=gcd(a,b);
        xm=(mod==0||mod==1)?0:mod-a%mod;
        ans=min(min(lcm(b,a),lcm(a+x,b+x)),lcm(a+xm,b+xm));
        tmp=a,cnt=0,pw=1;
        while(tmp)
        {
            cnt++;
            tmp/=10;
        }
        for(int i=1;i<=cnt;i++)
        {
            if(a%(pw*10)==0)
            {
                pw*=10;
                continue;
            }
            tmp=pw*10-a%(pw*10);
            a+=tmp,b+=tmp;
            ans=min(ans,lcm(b,a));
            pw*=10;
        }
        printf("%lld\n",ans);
    }
    return 0;
}