//T1 100pts 666bits
//100+?+?+?=100
#include <iostream>
#include <cstdio>
using namespace std;
const long long inf=4e18;
long long ans;
void add(int a,int b,int i)
{
	int aa=(a+i-1)/i*i,bb=(b+i-1)/i*i;
	ans=min(ans,1ll*aa*bb/i);	
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		int a,b;
		scanf("%d%d",&a,&b);
		int s=max(a-b,b-a);
		if(s==0)
		{
			printf("%d\n",a);
		}else
		{
			ans=inf;
			for(int i=1;i*i<=s;i++)
			{
				if(s%i==0)
				{
					add(a,b,i);
					add(a,b,s/i);				
				}
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
