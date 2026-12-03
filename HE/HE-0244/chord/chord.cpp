#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a,long long b)
{
	if(b==0)
		return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long a,b,o=0,p=0;
		cin>>a>>b;
		if(a<b)
			swap(a,b);
		if(a%b==0)
		{
			printf("%lld\n",a);
		}
		else
		if(a-b==1)
		{
			printf("%lld\n",a*b);		
		}
		else
		{
			long long x=a-b;
			if(x<b)
			{
				long long ans=1,la=1;
				long long k=gcd(a,b);
				while(k!=1)
				{
					ans*=k;
					la=k;
					k=gcd(a/k,b/k);
				}
				ans*=(a/la)*(b/la);
				printf("%lld\n",ans);
			}
			else
			for(int i=1;i<=x-b;i++)
			{
				if(x%(b+i)==0)
				{
					printf("%lld\n",a+i);
					break;
				}
			}
		}	
	
	}
} 










