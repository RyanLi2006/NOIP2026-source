#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        int ma=max(a,b);
        int mb=min(a,b);
        if(ma-mb==1)
        {
        	int ans=ma*mb;
            cout<<ans<<endl;
            continue;
        }
        if(ma%mb==0)
		{
			cout<<ma<<endl;
			continue;
		}
        int k=ma-mb;
        if(k<mb)
        {
        	int ans2=1LL*ma*mb/__gcd(ma,mb);
        	int t=(ma/k+1)*k;
        	int gap=(ma/k+1)*k-ma;
        	ma+=gap;mb+=gap;
        	int gcdk=__gcd(ma,mb);
        	int ans1=1LL*ma*mb/gcdk;
        	cout<<min(ans1,ans2)<<endl;
        	continue;
		}
		else
		{
			int ans1=(ma/k+1)*k;
			int ans=LLONG_MAX;
			for (int i=k;i*i>=k;i--)
			{
				if (k%i==0)
				{
					if(((ma/i+1)*i)%((ma/i+1)*i-ma+mb)==0)
						ans=min(ans,(ma/i+1)*i);
				}
			}
			cout<<ans<<endl;
			continue;
		}
    }
    return 0;
}
