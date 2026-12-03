#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a1,b1,ans=INT_MAX,j=0,s,num=INT_MAX;
void duan(ll a,ll b)
{
    for(ll x=0;x<=sqrt(a*b);x++)
    {
        a1=a+x;
        b1=b+x;
        if(a1==b1+1)
        {
            s=a1*b1;
            ans=s;
            break;
        }
        for(ll j=1;j<=b1;j++)
        {
            for(ll q=1;q<=a1;q++)
            {
                if(a1*j==b1*q)
                {
                    s=a1*j;
                    num=min(num,s);
                }
            }
        }
    }
    ans=min(ans,num);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    ll a,b;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        if(a>b) duan(a,b);
        else if(a==b) ans=a;
        else duan(b,a);
        cout<<ans<<endl;
        ans=INT_MAX;
        num=INT_MAX;
    }
}
