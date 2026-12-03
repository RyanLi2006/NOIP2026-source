#include<bits/stdc++.h>
using namespace std;
long long type,T;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&type,&T);
	while(T--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)
			swap(a,b);
		if(a==b)
			printf("%lld\n",a);
		else
		{
			long long x=b-a,ans=a*b/__gcd(a,b);
			for(long long i=1;i*i<=x;i++)
			{
				if(x%i==0)
				{
					long long aa=(i-a%i)%i+a,bb=(i-b%i)%i+b;
					long long aaa=(x/i-a%(x/i))%(x/i)+a,bbb=(x/i-b%(x/i))%(x/i)+b;
					ans=min(ans,min(aa*bb/__gcd(aa,bb),aaa*bbb/__gcd(aaa,bbb)));
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
