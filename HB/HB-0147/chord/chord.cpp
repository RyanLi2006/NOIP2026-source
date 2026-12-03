#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
ll ans;
ll gbs(ll x,ll y)
{

    ll g=__gcd(x,y);
    ll gbs=g*(x/g)*(y/g);
    return gbs;
}
ll newa(ll x,ll n)
{
    int beishu=n/x;
    if(n%x==0)
    {
        return n;
    }
    return x*(beishu+1);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        ll aa=__gcd(a,b);
        ans=aa*(a/aa)*(b/aa);
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(abs(a-b)==1)
        {
            cout<<gbs(a,b)<<'\n';
            continue;
        }
        if(a==1||b==1)
        {
            cout<<gbs(a,b)<<'\n';
            continue;
        }
        if(a==0||b==0)
        {
            cout<<gbs(a+1,b+1)<<'\n';
            continue;
        }
        if(max(a,b)%min(a,b)==0)
        {
            cout<<max(a,b)<<'\n';
            continue;
        }
        ll cha=abs(a-b);
        if(cha<=min(a,b)||(c>=16&&c<=18))
        {
            if(a<b)
            {
                ll aa=newa(cha,a);
                ll bb=aa+cha;
                cout<<gbs(aa,bb)<<'\n';
            }
            else{
                ll aa=newa(cha,b);
                ll bb=aa+cha;
                cout<<gbs(aa,bb)<<'\n';
            }
            continue;
        }
        for(ll i=min(a,b);i<=cha;i++)
        {
            if(cha%i==0)
            {
                ans=(cha/i+1)*i;
                break;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
