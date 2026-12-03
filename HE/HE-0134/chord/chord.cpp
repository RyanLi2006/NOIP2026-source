#include<bits/stdc++.h>
using namespace std;
int C,T;
long long a,b,ans;
long long gcd(long long x,long long y)
{
	if(x%y==0)
	{
		return y;
	}
	return gcd(y,x%y); 
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		ans=1e18;
		if(a==0||b==0)
		{
			cout<<a+b;
		}
		else if(a>=b&&a%b==0)
		{
			cout<<a;
		}
		else if(b>=a&&b%a==0)
		{
			cout<<b;
		}
		else if(a-b==1||a-b==-1)
		{
			cout<<a*b;
		}
		else
		{
			if(a>b)
			{
				a=a+b;
				b=a-b;
				a=a-b;
			}
			long long cha=b-a;
			for(long long i=0;i<=cha;i++)
			{
				long long z=gcd(b+i,i+a);
				//cout<<z<<endl;
				long long aa=(a+i)/z;
				ans=min(ans,aa*(b+i));
			}
			cout<<ans;
		}
		cout<<endl;
	}
	return 0;
 } 
