#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        if(a>b)
        {
            swap(a,b);
        }
        //cout<<t<<"\n";
        if(b-a*2>0)
        {
            long long x=b-a;
            long long ans=2e18;
            for(long long i=1;i*i<=x;i++)
            {
                if(x%i==0)
                {
                    if(i>=a)
                    {
                        ans=min(ans,i-a);
                    }
                    if(x/i>=a)
                    {
                        ans=min(ans,x/i-a);
                    }
                }
            }
            cout<<b+ans<<"\n";
        }
        else
        {
            long long x=b-a;
            //cout<<x<<" ";
            long long jl=((a-1)/x+1)*x-a;
            a+=jl;b+=jl;
            //cout<<b<<" "<<a/x<<"\n";
            //cout<<10999998900/x<<"\n";
            cout<<a/x*b<<"\n";
        }
    }
    return 0;
}
