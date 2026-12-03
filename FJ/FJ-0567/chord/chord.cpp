#include<bits/stdc++.h>
using namespace std;
long long c,t;
main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		long long a,b,s,z,q;
		scanf("%lld%lld",&a,&b);
		q=__gcd(a,b);
		a=a/q;
		b=b/q;
		z=abs(a-b);
		s=a*b/__gcd(a,b);
		for(int i=1;i*i<=z;i++)
		if(z%i==0)
		{
			long long zz=z/i;
			long long u,v;
			u=(a+zz-1)/zz,v=(b+zz-1)/zz;
			u=u*zz;
			v=v*zz;
			u=u-a;
			v=v-b;
			if(u==v)
			{
				s=min((a+u)*(b+u)/__gcd(a+u,b+u),s);
			}
			
			
			
			
			zz=i;
			u=(a+zz-1)/zz,v=(b+zz-1)/zz;
			u=u*zz;
			v=v*zz;
			u=u-a;
			v=v-b;
			if(u==v)
			{
				s=min((a+u)*(b+u)/__gcd(a+u,b+u),s);
			}
		}
		printf("%lld\n",s*q);
	}
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991






*/
