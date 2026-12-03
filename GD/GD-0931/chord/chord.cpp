#include<bits/stdc++.h>
using namespace std;
int c,t;
long long x,y,k,j,a1,b1,maxn,s,h;
long long gcd(long long a,long long b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b)
{
	long long h=gcd(a,b);
	return a*b/h;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%lld%lld",&x,&y);
		maxn=1e18+1;
		if(x>y)swap(x,y);
		k=y-x;
		if(k==0)printf("%lld\n",x);
		else if(k==1)printf("%lld\n",lcm(x,y));
		else if(lcm(x,y)==y)printf("%lld\n",y);
		else if(c>=16 &&c<=18)
		{
			j=(k)*(y/k+1)-y;
			x=x+j;
			y=k*(y/k+1);
			printf("%lld\n",lcm(x,y));
		}
		else
		{
			j=(k)*(y/k+1)-y;
			for(int i=0;i<=j;i++)
			{
				a1=x+i;b1=y+i;
				s=lcm(a1,b1);if(s<=maxn)maxn=s;
			}
			printf("%lld\n",maxn);
		}
	}	
	return 0;
} 

