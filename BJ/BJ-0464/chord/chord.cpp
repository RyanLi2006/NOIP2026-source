#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t,i;
    cin>>c>>t;
    for(i=1;i<=t;i++)
    {
        long long x1,x2,a,b,t;
        cin>>x1>>x2;
        a=min(x1,x2);
        b=max(x1,x2);
        t=b-a;
        if(b%a==0)
        {
            cout<<b<<endl;
            continue;
        }
        else if(t==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        else if(a>t)
        {
            long long k;
            k=a/t+1;
            cout<<k*(b+k*t-a)<<endl;
        }
        else{
            long long k,a2,b2,t2=t/2,j;
            for(j=a+1;j<=t;j++)
            {
                if(t%j==0)break;
            }
            a2=j;
            b2=a2-a+b;
            cout<<b2<<endl;
            continue;
        }
    }
    return 0;
}