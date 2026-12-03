#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans=1e10;
long long gong(long long x,long long y)
{
	long long x1=x,y1=y;
	while(y%x!=0)
	{
		y=y%x;
		swap(x,y);
	}
	return x1*y1/x;
}
int main()
{
	freopen("chord.out","w",stdout);
	freopen("chord.in","r",stdin);
	scanf("%d%d",&c,&t);
	for(int i=0;i<t;i++)
	{
		ans=1e10;
		scanf("%lld%lld",&a,&b);
		if(b<a)
		swap(a,b);
		for(long long j=0;j<=a*b-b;j++)
		if(ans>gong(a+j,b+j)) ans=gong(a+j,b+j);
		printf("%lld\n",ans);
	}
	return 0;
}
