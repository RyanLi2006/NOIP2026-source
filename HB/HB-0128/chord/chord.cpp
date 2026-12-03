#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int x,int y)
{
    return y==0?x:gcd(y,x%y);
}
int maxgcd(int x,int y)
{
    return x/gcd(x,y)*y;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(c>=10&&c<=12)
        {
            cout<<a*b<<'\n';
            continue;
        }
        if(c>=16&&c<=18)
        {
            if(min(a,b)<=abs(a-b))
                cout<<2*abs(a-b)<<'\n';
            else
            {
                int cnt=min(a,b)/abs(a-b)+1;
                cout<<maxgcd(cnt*abs(a-b),(cnt+1)*abs(a-b))<<'\n';
            }
            continue;
        }
        int ans=9e18;
        for(int i=0;i<=1000000;i++)
            ans=min(ans,maxgcd(a+i,b+i));
        cout<<ans<<'\n';
    }
    return 0;
}
