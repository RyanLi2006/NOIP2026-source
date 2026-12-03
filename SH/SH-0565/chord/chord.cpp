#include<bits/stdc++.h>
using namespace std;
unsigned long long a,b,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ans=a*b/__gcd(a,b);
		if(a<b) swap(a,b);
		unsigned long long k=a-b;
		if(k==1||k==0)
		{
			cout<<ans<<endl;
			continue;
		}
		if(b==k)
		{
			cout<<min(ans,2*k)<<endl;
			continue;
		}
		if(b<k)
		{
			for(int i=1;i*i<=(int)k;i++)
			{
				if(k%i==0)
				{
					if((int)b<=i)
					{
						ans=min(ans,a+i-b);
						break;
					}
					else if(k/i>=b)
					{
						ans=min(ans,a-b+k/i);
					}
				}
			}
			cout<<ans<<endl;
			continue;
		}
		if(b>k)
		{
			if(b%k!=0)
			{
				int t=b/k+1;
				ans=min(ans,(t*t+t)*k);
			}
			cout<<ans<<endl;
			continue;
		}
	}
	return 0;
}
