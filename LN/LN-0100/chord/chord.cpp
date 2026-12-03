#include <bits/stdc++.h>
using namespace std;
#define ll long long
int t,c;

ll a,b;
ll gcd(ll x,ll y)
{
    if(y==0)
    {
        return x;
    }
    return gcd(y,x%y);
}
ll findd(ll deta,ll x)
{
    ll las=-1;

    for(int i=1;i*i<=deta;i++)
    {
        if(deta%i==0)
        {
            if(i>x)
            {
                return i-x;
            }

        }
    }
    for(int i=1;i*i<=deta;i++)
    {
        if(deta%i==0)
        {
            if(deta/i<x)
            {
                if(las==-1) return deta-x;
                else return las-x;
            }
            las=deta/i;
        }
    }
    return las-x;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        ll tmp=min(a,b);
        a=max(a,b);
        b=tmp;
        ll deta=a-b;
        if(deta==0)
        {
            printf("%lld\n",a);
            continue;
        }
        ll x=0;
        if(b%deta!=0&&deta%b!=0)
        {
            if(deta<b)
            {
                x=deta*(b/deta+1)-b;
            }
            if(deta>b)
            {
                x=findd(deta,b);
            }
            a+=x;
            b+=x;
        }

        printf("%lld\n",1ll*a*b/gcd(a,b));
    }

    return 0;
}
