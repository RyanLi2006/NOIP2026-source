//big#Suprise@26
#include<bits/stdc++.h>
using namespace std;
long long C,t,a,b,c;
long long Gcd(long long a,long long b)
{
	if(a==0)return b;
	return Gcd(b%a,a);
}
long long Lcm(long long a,long long b)
{
	return a/Gcd(a,b)*b;
}
int main()
{
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b)cout<<a<<"\n";
		else
		{
			long long ans1=Lcm(a,b),ans2=Lcm((b-1)/(b-a)*(b-a),(b+b-a-1)/(b-a)*(b-a)),ans3=0;
			c=b-a;
			for(long long i=1;i*i<=c;i++)
			{
				if(c%i==0)
				{
					if(i+1<=b/a)ans3=max(ans3,i);
					if(c/i+1<=b/a)ans3=max(ans3,c/i);
				}
			}
			if(ans3>0)ans3=(b-a)/ans3*(ans3+1);
			else ans3=1e18;
			cout<<min(ans1,min(ans2,ans3))<<"\n";
		}
	}
}
/*
追忆。 
我常常追忆过去。 
...
我该停留在何处？
我问我自己。 
*/ 
