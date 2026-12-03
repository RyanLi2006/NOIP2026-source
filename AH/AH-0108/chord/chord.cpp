#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t,a,b,c,d,x,re,i,nu;
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a<b)
            swap(a,b);
        if(a%b==0)
        {
            cout<<a<<"\n";
            continue;
        }
        d=a-b;
        if(b<=d)
        {
            nu=d;
            for(i=1;i*i<=d;i++)
            {
                if(d%i==0)
                {
                    if(i>=b)
                        nu=min(nu,i);
                    if(d/i>=b)
                        nu=min(nu,d/i);
                }
            }
            cout<<d+nu<<"\n";
        }
        else
        {
            re=a-a/d*d;
            x=(d-re)%d;
            cout<<(a+x)*(b+x)/d<<"\n";
        }
    }
    return 0;
}
