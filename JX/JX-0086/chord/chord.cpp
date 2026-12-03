#include<bits/stdc++.h>
using namespace std;
int c,t;

long long  gcd(int n,int m)
{
    while(n%m!=0)
    {
        long long  x=n%m;
        n=m,m=x;
    }
    return m;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=10&&c<=12)
    {
        for(int i=1;i<=t;i++)
        {
            int a,b;
            cin>>a>>b;
            cout<<(long long) a*b<<"\n";
        }
    }


    else if((c>=1&&c<=9)||(c>=16))
    {
        for(int i=1;i<=t;i++)
        {
            long long  a,b;
            long long ans=1e18;
            cin>>a>>b;
            for(int j=0;j<=10000;j++)
            {
                long long g=gcd(a+j,b+j);
                ans=min(ans,(a+j)*(b+j)/g);
            }
            cout<<ans<<"\n";
        }
    }

    else if(c>=13&&c<=15)
    {
        for(int i=1;i<=t;i++)
        {
            long long  a,b;
            long long ans=1e18;
            cin>>a>>b;
            int d=abs(a-b);
            for(int j=0;j<=d;j++)
            {
                long long g=gcd(a+j,b+j);
                ans=min(ans,(a+j)*(b+j)/g);
            }
            cout<<ans<<"\n";
        }
    }

    return 0;
}
