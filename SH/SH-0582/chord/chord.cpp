#include<bits/stdc++.h>
using namespace std;

long long gcd(long long x,long long y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
long long cnt(long long x,long long y)
{
	long long ret=y/gcd(x,y);
	ret*=x;
	return ret;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)
		{
			int k=a;
			a=b;
			b=k;
		}
		long long ans=1000000000000000000;
		if(c>=16&&c<=18)
		{
			long long tmp=b-a;
			long long k=a/tmp;
			if(a%tmp) k++;
			ans=k*(k+1)*tmp;
			ans=min(ans,cnt(a,b)); 
		}
		else
		{
			for(int i=0;i<=b-a;i++)
			{
				long long x=a+i;
				long long y=b+i;
				ans=min(ans,cnt(x,y));
				if(y%x==0) break;
			}
		}
		printf("%lld",ans);
		if(t) printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
//big#Surprise@26
