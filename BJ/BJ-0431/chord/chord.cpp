#include <bits/stdc++.h>
using namespace std;
long long ans=0x3f3f3f3f3f3f3f3f;
long long a,b;
long long f(long long a,long long b)
{
	if(a>b)swap(a,b);
	if(b%a==0)return a;
	return f(b-((b/a)*a),b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ans=0x3f3f3f3f3f3f3f3f;
		cin>>a>>b;
		if(b<a)swap(a,b);
		if(a==1)
		{
			cout<<b<<endl;
			continue;
		}
		if(b-a==1)
		{
			cout<<b*a<<endl;
			continue;
		}
		if((a<=1000&&b<=1000)||b-a<10010)
		{
			for(int i=0;i<=b-a;i++)
			{
				ans=min(ans,(a+i)*(b+i)/f(a+i,b+i));
			}
			cout<<ans<<endl;
			continue;
		}
		long long c=b-a;
		for(long long i=1;i<=sqrt(c);i++)
		{
			if(c%i==0&&a%i==b%i)
			{
				long long x=((a-1)/i+1)*i-a;
				ans=min(ans,(a+a%i)*(b+b%i)/f(a+a%i,b+b%i));
				if(a%(c/i)==b%(c/i))
				{
					x=((a-1)/(c/i)+1)*(c/i)-a;
					ans=min(ans,(a+x)*(b+x)/f(a+x,b+x));
				}
			}
			
		}
		ans=min(ans,a*b/f(a,b));
		cout<<ans<<endl;
	}

	return 0;
}
