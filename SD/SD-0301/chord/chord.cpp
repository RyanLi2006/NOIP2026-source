#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b,x,k,ans;
	cin>>c>>t;
	while(t--)
	{
		ans=2e18;
		cin>>a>>b;
		if(c<=9||13<=c&&c<=15)
		{
			for(int i=0;i<=100000;i++)
				ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
			if(a<b)
				swap(a,b);
			k=a/b-1;
			if(k)
			{
				for(int i=k;i;i--)
				{
					if((a-b)%i==0)
					{
						x=(a-b)/i-b;
						break;
					}
				}
				if(x)
					ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
			}
			/*if(2*b<=a)
			{
				for(int i=(int)(sqrt(a-b));i;i--)
				{
					if((a-b)%i!=0)
						continue;
					ans=min(ans,(a-b)/__gcd(a+i,b+i)*(b+i))
				}
			}*/
			cout<<ans<<endl;
		}else if(c<=18)
			cout<<a*b<<endl; 
	}
	return 0;
}
