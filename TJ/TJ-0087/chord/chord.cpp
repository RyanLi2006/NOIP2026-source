#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int mgy(int x,int y)
{
	if(x==0) return y;
	if(x<y)	swap(x,y);
	return mgy(x%y,y);
}
long long mgb(int x,int y) 
{
	return 1ll*x*y/mgy(x,y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b;
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			printf("%lld\n",1ll*a*b);
			continue;
		}
		if(a<b)
		swap(a,b);
		long long mb=mgb(a,b);
		int xi=0;
		for(int x=0;a+x<=mb;x++)
		{
			if(mgb(a+x,b+x)<=mb)
			{
				xi=x;
				mb=mgb(a+x,b+x);
			}
		//printf("%d %d %d %lld\n",i+x,j+x,x,mgb(i+x,j+x));
		}
		printf("%lld\n",mb);
	}
	return 0;
} 
