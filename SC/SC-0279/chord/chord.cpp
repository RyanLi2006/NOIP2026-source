#include<cstdio>
#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
long long gcd(int x,int y)
{
	if(y==0)return x;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		int d=abs(a-b);
		if(a>b)swap(a,b);
		if(d==1)
		{
			cout<<1ll*a*b<<"\n";
			continue;
		}
		//a<d,求最大f使得d=fa；
		if(a<d)
		{
			int f=d/a;
			int af=f;
			for(;af>=1;af--)
			{
				if(d%af==0)break;
			}
			a=d/af;
			b=a+d;
			cout<<1ll*a*b/gcd(a,b)<<"\n";
			continue;
		}
		//a>=d,将a改为最小倍数kd；
		int e=a%d;
		if(e==0)
		{
			
		}
		else{
			a=a-e+d;
			b=b-e+d;	
		}
		cout<<1ll*a*b/gcd(a,b)<<"\n";
	}
	return 0;
}