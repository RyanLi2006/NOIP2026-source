#include <bits/stdc++.h>

using namespace std;

int c,t;
long long a,b,ans;

long long gcd(long long x,long long y)
{
	if(x%y!=0) return gcd(y,x%y);
	else return y;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);//a>=b
		long long d=a-b,G=gcd(a,b);
		if(G==b||G==d)
		{
			ans=a/G*b;
		}
		else if(d<b)
		{
			long long bb=(b/d+1)*d;
			long long aa=bb-b+a;
			ans=aa/gcd(aa,bb)*bb;
		}
		else
		{
			long long line=sqrt(d),bb=1e9;
			for(long long i=1;i<=line;i++)
			{
				if(d%i==0)
				{
					if(i>=b) 
					{
						bb=min(bb,i);
						break;
					}
					if(d/i>=b) bb=min(bb,d/i);
				}
			}
			long long aa=bb-b+a;
			ans=aa/gcd(aa,bb)*bb;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
