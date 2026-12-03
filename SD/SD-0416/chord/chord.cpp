#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,M=1e6+5;
int n,m;
inline long long GCD(long long a,long long b)
{
	if (b<a) swap(a,b);
	while (a)
	{
		b%=a;
		swap(a,b);
	}
	return b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	while (T--)
	{
		int i,j,k;
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if (b<a) swap(a,b);
		k=b-a;
		if (k==0)
		{
			printf("%lld\n",a);
			continue;
		}
		long long A,B,d,ans=a*b/GCD(a,b);
		for (i=1;i*i<=k;i++)
		{
			if (k%i==0)
			{
				A=a-a%i+i;B=b-b%i+i;
				ans=min(ans,A*B/GCD(A,B));
				d=k/i;
				A=a-a%d+d;B=b-b%d+d;
				ans=min(ans,A*B/GCD(A,B));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
