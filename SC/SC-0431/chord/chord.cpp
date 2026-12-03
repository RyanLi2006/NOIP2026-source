#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
void p(long long a,long long b)
{
	long long num=abs(a-b);
	if(num==0)
	{
		printf("%lld\n",a);
	}
	if(num!=0)
	{
		long long sum=min(a,b);	//sum为a,b之间小的数 printf("%lld",ans);
		if(sum<num)
		{
			long long ans=num-sum;
			long long p=max(a,b)+ans;
			long long k=sum+ans;
//			printf("%lld\n %lld\n",p,ans);
			if(p%num==0)
			{
				printf("%lld\n",p);
			}
			else
			{
				printf("%lld\n",b*a);
			}
		}
		if(sum>num)
		{
		 	long long ans=sum-num;
			long long l;
			if(sum%num==0)
			{
				l=sum/num;
			}
			if(sum%num!=0)
			{
				l=(sum/num)+1;
			}
//			printf("%lld",l);
			long long p=max(b,a)+l*num-sum;
			long long k=l*num;	
			for(long long i=(p/num);i<=(a*b/num);++i)
			{
				long long h=i*num;
				if(h%p==0&&h%k==0)
				{
					printf("%lld",h);
					break;
				}
			}
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;++i)
	{
		long long a,b;
		scanf("%lld %lld",&a,&b);
//	printf("%lld\n %lld\n",a,b);
   		if(max(a,b)%min(a,b)==0)
   		{
   		  printf("%lld\n",max(a,b));
		  continue;	
		} 
		if(abs(a-b)==1)
		 {
		 	printf("%lld\n",a*b);
		 	continue;
		 }
		 if(min(a,b)==1)
		 {
		 	printf("%lld\n",max(a,b));
		 	continue;
		 }
//		 long long o=max(a,b)-min(a,b);
//		 if(max(o,a)%min(o,a)==0&&max(o,b)%min(o,b)==0)
//			{
//			  long long ans=abs(a-b);
//			  for(int i=max(a,b)/ans;i<=a*b/ans;++i)
//			  {
//			  	long long h=i*ans;
//			  	if(a%h==0&&b%h==0)
//			  	{
//			  	 printf("%lld\n",h);
//			  	 break;	
//				}
//			  }
//			}
		 else
		 {	
		 	p(a,b);
		 }
	}
	return 0;
}