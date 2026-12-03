#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
    return a%b==0?b:gcd(b,a%b);
}
int clc(int a,int b,int g)
{
    int d=(g-a%g)%g;
    a+=d,b+=d;
    return a/gcd(a,b)*b;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        int a,b;
        cin>>a>>b;
        if (a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        if (b>a)
            swap(a,b);
        int ans=a/gcd(a,b)*b,mx=a-b;
        int c=sqrt(mx);
        for (int i=1;i<=c;i++)
            if (mx%i==0)
            {
                ans=min(ans,clc(a,b,i));
                ans=min(ans,clc(a,b,mx/i));
            }
        cout<<ans<<"\n";
    }
    return 0;
}