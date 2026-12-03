#include<bits/stdc++.h>
using namespace std;
long long T,a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c;
    cin>>c;
    cin>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        long long ans=2e18;
        long long x=b-a;
        for(long long i=1;i*i<=x;i++)
        {
            if(x%i==0)
            {
                long long foma=(a+i-1)/i*i;
                ans=min(ans,foma*(foma+x)/i);
                i=x/i;
                foma=(a+i-1)/i*i;
                ans=min(ans,foma*(foma+x)/i);
                i=x/i;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
