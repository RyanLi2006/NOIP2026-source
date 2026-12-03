#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm> 
#define LL long long
using namespace std;
LL a,b;
LL c,T;
LL check(int k)
{
	LL p=k*b-a;
	LL q=1-k;
	if(p*q<0||q==0) return 0;
	double x=p/q*1.0;
	LL tx=(long long)x;
	if(tx<0) return 0;
	if(fabs((double)tx-x)<0.0000001)
		  return tx;
	else return 0;
}
void work1()
{
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a==b||a%b==0) 
		{
			printf("%lld\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		int t=a/b;
		for(int k=2;k<=t;k++)
		{
			int ans=check(k);
			if(ans)
			{
				printf("%lld\n",a+ans);
				break;
			}
		}
	}
}
void work2()
{
	while(T--)
	{
		LL minn=1e9;
		LL ans=0;
		scanf("%lld%lld",&a,&b);
		for(int i=1;i<=10000;i++)
		{
			int t=__gcd(a+i,b+i);
			ans=(a+i)*(b+i)/t;
			minn=min(minn,ans);
		}
		printf("%lld\n",minn);
	}
	
}
void work3()
{
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		printf("%lld\n",a*b);
	}
}
void work4()
{
	LL ax,bx,gab;
	while(T--)
	{
		LL step=0;
		scanf("%lld%lld",&a,&b);
		if(b<a) swap(a,b); 
		LL t=b-a;
		for(int i=1;i*t<=b;i++)
		{
			if(i*t>=a) 
			{
				step=i*t-a;
				ax=a+step;
				bx=b+step;
				gab=__gcd(ax,bx);
				printf("%lld\n",1ll*ax*bx/gab);
				break;
			}
			
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if((c>=4&&c<=9)||(c>=19&&c<=20)) work1();
	if(c<=3) work2();
	if(c>=10&&c<=12) work3();
	if(c>=16&&c<=18) work4();
	return 0;
 } 
