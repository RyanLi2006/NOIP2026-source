#include<bits/stdc++.h>
using namespace std;

long long a,b;
int c,t;
long long ansx[1000001];
int main()
{

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;
    if(c>=10&&c<=12)
    {
        for(int i=1;i<=t;i++)
        {
            cin>>a>>b;
            cout<<a*b<<endl;
        }
        return 0;
    }
    for(int i=1;i<=t;i++)
    {
       cin>>a>>b;
       int s=a;
       int p=b;
       int zhuan;
       int ans=99009900;
       for(int k=0;k<min(a,b);k++)
       {
           s+=k;
           p+=k;
           for(int h=max(a,b);h<=a*b;h++)
           {
               if(h%s==0&&h%p==0)
               {
                   zhuan=h;
                   break;
               }
           }
           ans=min(ans,zhuan);
       }
       cout<<ans;
    }
    return 0;
}
