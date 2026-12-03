#include<bits/stdc++.h>
using namespace std;
long long id,t,n,m,i,x,a[2000],s;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>id>>t;
    while(t--)
    {
        cin>>n>>m;
        if(n==m)
        {
            cout<<n<<endl;
            continue;
        }
        if(n<m)
          swap(n,m);
        x=n-m;
        if(m<x)
        {
            s=0;
            for(i=1;i*i<=x;i++)
               if(x%i==0)
               {
                s++;
                a[s]=i;
                if(i*i<x)
                {
                    s++;
                    a[s]=x/i;
                }
               }
            sort(a+1,a+s+1);
            for(i=1;i<=s;i++)
               if(a[i]>=m)
                 break;
            cout<<n+a[i]-m<<endl;
        }
        else
        {
            n+=((m-1)/x+1)*x-m;
            m=((m-1)/x+1)*x;
            cout<<n/__gcd(n,m)*m<<endl;
        }
    }
    return 0;
}