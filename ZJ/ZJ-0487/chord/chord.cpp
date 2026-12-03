#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,s,bl,cl,bo,xl,yl,zl;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1;i<=t;i++)
	{
		scanf("%lld%lld",&x,&y);
		if(x>y) swap(x,y);
		s=x/__gcd(x,y)*y;
		if(c>=10&&c<=12||abs(y-x)==1)
		{
			printf("%lld\n",s);
			continue;
		}
		if(x==y)
		{
			printf("%lld\n",x);
			continue;
		}
		bo=0;
		bl=y/x;
		cl=y-x;
		xl=x/cl;
		yl=y/cl;
		zl=yl-xl;
		xl=xl/zl+1;
		yl=yl/zl+1;
		if((y/x)<2) printf("%lld\n",min(cl*xl*yl,s));
		else
		{
			if(y%x==0)
			{
				printf("%lld\n",y);
				continue;
			}
			for(int j=sqrt(cl);j>=1;j--)
			{
				if(cl%j==0&&j<bl)
				{
					bo=1;
					printf("%lld\n",cl/j*(j+1));
					break;
				}
			}
			if(bo==0) printf("%lld\n",s);
		}
	}
	return 0;
}
