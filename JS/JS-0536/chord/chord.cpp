#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int x,int y)
{
    if(y==0) return x;
    else gcd(y,x%y);
}
int s(int x,int y)
{
    return x/gcd(x,y)*y;
}
signed main()
{
    freopen("chord1.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {

        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0)
        {
            cout<<b<<"\n";
            continue;
        }
        if(b-a==1)
        {
            cout<<b*a<<"\n";
            continue;
        }
        int c=b-a;
        int ans=0;
        if(c<a)
        {

            ans=s(c*(a/c+1),b+(c*(a/c+1)-a));
            cout<<ans<<"\n";
            continue;
        }
        else
        {
           while(c>=a)
        {
            ans=(b/c+1)*c;
            bool x=1;

               for(int i=2;i*i<=c;i++)
               {
                   if(c%i==0)
                   {
                       x=0;
                       c/=i;
                       break;
                   }
               }
            if(x)
            {
                break;
            }
        }
         cout<<ans<<"\n";
        }

    }
    return 0;
}
