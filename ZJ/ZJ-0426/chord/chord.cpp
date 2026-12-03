#include<bits/stdc++.h>
using namespace std;
//if a is the factor of (b-a), it must be the factor of b.needn't prime factor.
long long f;
void factor(long long x,long long a)
{
	long long m=sqrt(x);
	for(long long i=1;i<=m;i++)
	{
		if(x%i==0)
		{
			long long fa=i;
			long long fb=x/i;
			if(fa>=a)	f=min(fa,f);
			if(fb>=a)	f=min(fb,f);
		}
	}
	return ;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		f=10000000000009;
		long long a,b;
		cin>>a>>b;
		if(a>b)	swap(a,b);
		if(a==b)	{ cout<<a<<endl; continue ; }
		
		long long k=b-a;
		if(a==k)	{ cout<<b<<endl; continue ; }
		else
		{
			long long be,en;
			if(a<k)
			{
				factor(k,a);
				be=f;
				en=be+k;
			}
			else 
			{
				be=(((a-1)/k)+1)*k;
				en=be+k;
				
			}
			cout<<be*en/__gcd(be,en)<<endl;
		}
	}
	return 0;
}
//NOIplus++
//lcm(6,19)=114!
//来也恕园，去也恕园。
//2021~2026	GESP三级~NOIp

//2029浙江技术高考选考再会！ 
