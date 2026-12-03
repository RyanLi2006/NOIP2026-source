#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        long long  minn=min(a,b);
       long long  tt=abs(a-b);
        if(tt==0)
        {
            cout<<a<<endl;
            continue;
        }
        long long ans=1000000000000000000;
        for(long long i=1;i<=sqrt(tt);i++)
        {
            if(tt%i!=0) continue;
            if(minn%i==0) ans=min(ans,1LL*(minn+tt)*minn/i);
            else
            {
                long long p=1LL*(minn/i+1)*i;
                ans=min(ans,1LL*(p+tt)*p/i);
            }
            long long ii=tt/i;
            if(minn%ii==0) ans=min(ans,1LL*(minn+tt)*minn/ii);
            else{
                long long p=1LL*(minn/ii+1)*ii;
                ans=min(ans,1LL*(p+tt)*p/ii);
            }
        }
        cout<<ans<<endl;
    }
}
