#include<bits/stdc++.h>
using namespace std;
long long t,a,b,c;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>t;
    cin>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)
        {
            swap(a,b);
        }
        c=b-a;
        if(b%a==0)
        {
            cout<<b<<endl;
        }
        else if(a<=c)
        {
            long long k=LONG_LONG_MAX;
            for(long long i=1;i*i<=c;i++)
            {
                if(c%i==0)
                {
                    if(i>=a)
                    {
                        k=i;
                        break;
                    }
                    if(c/i>=a)
                    {
                        k=c/i;
                    }
                    if(c/i<a)
                    {
                        break;
                    }
                }
            }
            cout<<b+k-a<<endl;
        }
        else
        {
            long long o=c-(b%c);
            if(b%c==0)
            {
                o=0;
            }
            cout<<(b+o)*(a+o)/c<<endl;
        }
    }
    return 0;
}
