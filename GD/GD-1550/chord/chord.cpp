#include<bits/stdc++.h>
using namespace std;
int J,T,a,b,y;
long long x;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&J,&T);
	while(T--)
	{
		scanf("%d%d",&a,&b);
		if(b<a)swap(a,b);
		if(b%a==0)y=x=-1,printf("%d",b);
		else if(b/a>1)
		{
			y=(b+1)/(a+1);
			while((b-y*a)%(y-1)!=0&&y>1)y--;
			if(y==1)goto Else;
			x=(b-y*a)/(y-1);
			printf("%lld",b+x);
		}
		else
		{
			Else:y=x=-1;
			int G=__gcd(a,b);
			printf("%lld",1ll*b*a/G);
		}
		printf("\n");
//		cerr<<y<<" "<<x<<"\n";
	}
	return 0;
}
/*999999992/900000002

0 1
900000001 999999991

ans=10999998900

0 1
7 24

ans=G

0 2
999999999 1000000000
999999999 1000000000
4 13

0 1
63 1000000000

64 1000000001


999999999 1000000000
		1000000000
999999999000000000
*///
