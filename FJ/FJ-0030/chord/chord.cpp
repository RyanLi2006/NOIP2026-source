#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y)
{
	if(x>y) swap(x,y);
	if(y%x==0) return x;
	return gcd(y%x,x);
 } 
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		long long f=gcd(a,b),c;
		a/=f;
		b/=f;
		c=b-a;
		if(c==1) 
			printf("%lld",a*b*f);///cout<<;
		else if(b%a==0) 
			printf("%lld",b*f);//cout<<;
		else if(a<c)
		{
			long long q=sqrt(c*1.0),minn=c;
			for(long long i=1;i<=q;i++)
			{
				if(c%i==0)
				{
					if(i>=a)
					{
						minn=i;
						break;
					}
					if(c/i>=a)
					{
						minn=min(minn*1ll,c/i);
					}
				}
			}
			printf("%lld",f*(b-a+minn));
		//	cout<<f*(b-a+minn);
		}
		else
		{
			long long x=a/c+1;
			if((x-1)*c==a) x--;
			long long ans=c*x-a+b;
			cout<<ans*f;
		//	printf("%lld",ans*f);
		}
		printf("\n");
	}
	
	return 0;
}
/*0 4
1 1
1000 1
4 13
999 1000
*/
 
