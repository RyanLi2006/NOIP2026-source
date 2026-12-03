#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;
int w_opt,t;
long long a,b,n,x,y,w_ans;
long long w_gcd(long long a,long long b)
{
	if(a<b)
		return w_gcd(b,a);
	if(!b)
		return a;
	return w_gcd(b,a%b);
 }
long long w_lcm(long long a,long long b)
{
	return a*b/w_gcd(a,b);
}
void w_update(long long p)
{
	x=a;
	if(x%p!=0)
		x+=p-x%p;
	y=b;
	if(y%p!=0)
		y+=p-y%p;
	w_ans=min(w_ans,w_lcm(x,y));
}
int main()
{
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&w_opt,&t);
	while(t--)
	{
		scanf("%lld %lld",&a,&b);
		n=max(a-b,b-a);
		w_ans=w_lcm(a,b);
		for(int i=1;1LL*i*i<=n;i++)
		{
			if(n%i==0)
			{
				w_update(i);
				if(n/i!=i)
					w_update(n/i);
			}
		}
		printf("%lld\n",w_ans);
	}
	return 0;
}
