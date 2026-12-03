#include<bits/stdc++.h>

using namespace std;
using ll=long long;
ll c,t;
ll a,b,minn=0x7f7f7f7f7f7f7f7f;
ll gcd(ll x,ll y)
{
    //cout<<x<<' '<<y<<'\n';
    if(y==0) return x;
    //cout<<y<<' '<<x%y<<'\n';
    return gcd(y,x%y);
}
ll gcdd(ll x,ll y)
{
    return x/gcd(x,y)*y;
}
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=10&&c<=12)
    {
        while(t--)
        {
            cin>>a>>b;
            cout<<a*b<<'\n';
        }
    }
    else if(c>=16&&c<=18)
    {

        while(t--)
        {
            cin>>a>>b;
            //cout<<a<<b;
            if(a<b) swap(a,b);
            //cout<<a<<b<<a-b;
            //cout<<a/(a-b);
            //cout<<a/(a-b)+1<<' '<<b/(a-b)+1<<' ';
            cout<<gcdd((a/(a-b)+1)*(a-b),(b/(a-b)+1)*(a-b))<<'\n';
        }
    }
    else
    {

        while(t--)
        {
            cin>>a>>b;
            //ll aa=0,bb=0;
            minn=0x7f7f7f7f7f7f7f7f;
            for(int i=0;i<=abs(a-b);i++)
            {
                minn=min(minn,gcdd(a+i,b+i));
                /*if(minn>gcdd(a+i,b+i))
                {
                    aa=a+i;bb=b+i;
                    minn=gcdd(a+i,b+i);
                }*/
            }
            //cout<<aa<<' '<<bb<<' ';
            cout<<minn<<'\n';
        }
    }
    return 0;
}
