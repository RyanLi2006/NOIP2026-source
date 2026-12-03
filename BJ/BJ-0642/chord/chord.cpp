#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c<=9)
    {
        while(t--)
        {
            int a,b;
            cin>>a>>b;
            if(a==b)
            {
                cout<<a<<"\n";
                continue;
            }
            if(a>b)swap(a,b);
            int ans=9e18;
            for(int x=0;x<=min(a*b,400000ll);x++)
            {
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            }
            cout<<ans<<"\n";
        }
    }
    else if(10<=c&&c<=12)
    {
        while(t--)
        {
            int a,b;
            cin>>a>>b;
            if(a==b)
            {
                cout<<a<<"\n";
                continue;
            }
            if(a>b)swap(a,b);
            cout<<a*b<<"\n";
        }
    }
    else if(13<=c&&c<=15)
    {
        while(t--)
        {
            int a,b;
            cin>>a>>b;
            if(a==b)
            {
                cout<<a<<"\n";
                continue;
            }
            if(a>b)swap(a,b);
            int ans=9e18;
            for(int x=0;x<=90000ll;x++)
            {
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            }
            cout<<ans<<"\n";
        }
    }
    else if(16<=c&&c<=18)
    {
        while(t--)
        {
            int a,b;
            cin>>a>>b;
            if(a==b)
            {
                cout<<a<<"\n";
                continue;
            }
            if(a>b)swap(a,b);
            int x=(b-a)*ceil(a*1.0/(b-a))-a;
            cout<<((b+x)/(b-a))*((b+x)/(b-a)-1)*(b-a)<<"\n";
        }
    }
    return 0;
}
