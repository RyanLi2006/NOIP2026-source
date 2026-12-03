#include<bits/stdc++.h>
#define lltt long long
using namespace std;
int C,t;
lltt a,b;
lltt calc(lltt x,lltt y)
{
	return 1ll*x*y/(__gcd(x,y));
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b)
			swap(a,b);
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		lltt len=b-a;
		lltt ans=calc(a,b);
		for(lltt i=1;i<=sqrt(len);i++)
			if(!(len%i))
			{
				lltt nta,ntb;
				// calc i
				lltt k=i;
				nta=((a+k-1)/k)*k;
				ntb=((b+k-1)/k)*k;
				ans=min(ans,calc(nta,ntb));
				
				//calc n/i
				k=len/i;
				nta=((a+k-1)/k)*k;
				ntb=((b+k-1)/k)*k;
				ans=min(ans,calc(nta,ntb));
			}
		cout<<ans<<"\n";
	}
	

	return 0;
}
