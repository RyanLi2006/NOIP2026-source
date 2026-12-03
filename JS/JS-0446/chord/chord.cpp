#include <bits/stdc++.h>
using namespace std;
#define int long long

main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a>b)
        {
            swap(a,b);
        }
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        int k=b-a;
        int x1=(k-a%k)%k;
        int ans=(a+x1)*(b+x1)/k;
        if(k%2==0)
        {
            int k1=k/2;
            int x2=(k1-a%k1)%k1;
            ans=min(ans,(a+x2)*(b+x2)/k1);
        }
        if(k%3==0)
        {
            int k1=k/3;
            int x2=(k1-a%k1)%k1;
            ans=min(ans,(a+x2)*(b+x2)/k1);
        }
        if(a<=k&&a>sqrt(k))
        {
            ans=min(ans,2*b-2*a);
        }
        if(a<=sqrt(k))
        {
            int f=0;
            for(int i=a;i<=sqrt(k);i++)
            {
                if(k%i==0)
                {
                    f=i;
                    break;
                }
            }
            if(f==0)
            {
                ans=min(ans,2*b-2*a);
            }
            else
            {
                ans=min(ans,b-a+f);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
