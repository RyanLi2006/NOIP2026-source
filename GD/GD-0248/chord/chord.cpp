#include<bits/stdc++.h>
using namespace std;
int c,T,a,b;
int gcd(int a,int b)
{
	if(a==0) return b;
	if(b==0) return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&a,&b);
		if(a<b) swap(a,b);
		if(a%b==0) 
		{
			printf("%d\n",a);
			continue;
		} 
		if(a-b==1)
		{
			printf("%lld\n",1ll*a*b);
			continue;
		}
		if(c<=15)
		{
			long long ans=1ll*a/gcd(a,b)*b;
			for(int x=0;x<=a-b;x++)
				ans=min(ans,1ll*(a+x)/gcd(a+x,b+x)*(b+x));
			printf("%lld\n",ans);
			continue;
		}
		if(c<=18)
		{
			int c=a-b;
			int k=(a+c-1)/c;
			printf("%lld\n",1ll*k*(k-1)*c);
			continue;
		}
		int c=a-b;
		long long ans=1ll*a*b;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i!=0) continue;
			int p1=i,p2=c/i;
			if(p1>=b)
			{
				int x=p1-b;
				ans=min(ans,1ll*(a+x)/gcd(a+x,b+x)*(b+x));
			}
			int k=(a+p1-1)/p1;
			int y=k*p1-a;
			ans=min(ans,1ll*(a+y)/gcd(a+y,b+y)*(b+y));
			if(p2>=b)
			{
				int x=p2-b;
				ans=min(ans,1ll*(a+x)/gcd(a+x,b+x)*(b+x));
			}
			int k2=(a+p2-1)/p2;
			int y2=k2*p2-a;
			ans=min(ans,1ll*(a+y2)/gcd(a+y2,b+y2)*(b+y2));
		}
		printf("%lld\n",ans);
	}
	return 0;
}	 
