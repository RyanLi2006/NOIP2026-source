#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll exgcd(ll a,ll b,ll &x,ll &y)
{
    if(b==0)
    {
        x=1,y=0;
        return a;
    }
    ll x0,y0;
    ll ans=exgcd(b,a%b,x0,y0);
    y=x0-a/b*y0;
    x=y0;
    return ans;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        ll d=a-b;
        if(d==0)
        {
            cout<<a<<"\n";
            continue;
        }
        ll ans=0x3f3f3f3f3f3f3f3f;
        for(ll i=1;i*i<=d;i++)
        {
            if(d%i==0)
            {
                ll x1,y1,x2,y2;
                ll gcd1=exgcd(1,i,x1,y1);
                ll gcd2=exgcd(1,i,x2,y2);
                if((-a)%gcd1==0&&(-b)%gcd2==0)
                {
                    ll deltax=i,deltay=1;
                    x1*=(-a)/gcd1,y1*=(-a)/gcd1;
                    x2*=(-b)/gcd2,y2*=(-b)/gcd2;
                    y1=-y1;y2=-y2;
                    if(x1<0)
                    {
                        ll times=(-x1+i-1)/i;
                        x1+=times*i;
                        y1+=times;
                    }
                    if(y1<0)
                    {
                        ll times=(-y1);
                        x1+=times*i;
                        y1+=times;
                    }
                    if(x2<0)
                    {
                        ll times=(-x2+i-1)/i;
                        x2+=times*i;
                        y2+=times;
                    }
                    if(y2<0)
                    {
                        ll times=(-y2);
                        x2+=times*i;
                        y2+=times;
                    }
                    if(x1==x2)
                    {
                        ans=min(ans,(a+x1)*(b+x1)/i);
                    }
                }
                if(i!=d/i)
                {
                    ll tmp=i;
                    i=d/i;
                    x1,y1,x2,y2;
                    gcd1=exgcd(1,i,x1,y1);
                    gcd2=exgcd(1,i,x2,y2);
                    if((-a)%gcd1==0&&(-b)%gcd2==0)
                    {
                        ll deltax=i,deltay=1;
                        x1*=(-a)/gcd1,y1*=(-a)/gcd1;
                        x2*=(-b)/gcd2,y2*=(-b)/gcd2;
                        y1=-y1;y2=-y2;
                        if(x1<0)
                        {
                            ll times=(-x1+i-1)/i;
                            x1+=times*i;
                            y1+=times;
                        }
                        if(y1<0)
                        {
                            ll times=(-y1);
                            x1+=times*i;
                            y1+=times;
                        }
                        if(x2<0)
                        {
                            ll times=(-x2+i-1)/i;
                            x2+=times*i;
                            y2+=times;
                        }
                        if(y2<0)
                        {
                            ll times=(-y2);
                            x2+=times*i;
                            y2+=times;
                        }
                        if(x1==x2)
                        {
                            ans=min(ans,(a+x1)*(b+x1)/i);
                        }
                    }
                    i=tmp;
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
