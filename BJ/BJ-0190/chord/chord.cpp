#include<iostream>
using namespace std;
int c,t;
long long x,y,z,ans=1e18;
int  main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ans=2e18;
        cin>>x>>y;
        z=abs(x-y);
        if(z==0)
        {
            cout<<x<<endl;
            continue;
        }
        for(int i=1;i<=100000;i++)
        {
            if(z%i==0)
            {
                if(x%i==0)
                    ans=min(ans,x/i*y);
                else
                    ans=min(ans,(x+i-x%i)/i*(y+i-x%i));
                long long w=z/i;
                if(x%w==0)
                    ans=min(ans,x/w*y);
                else
                    ans=min(ans,(x+w-x%w)/w*(y+w-x%w));
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}

