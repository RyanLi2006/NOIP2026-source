#include<bits/stdc++.h>//TLE神秘模拟 回头来优化 
#define ll long long
using namespace std;

const int N=5e5;
//t<=1e5 n q<=5e5 N Q<=6e5 a<=1e9 -1e9<=x b<=1e9 r<=1e15 b<=1e9 

int c,t,n,q;
int a[N],x[N];
int y;
ll b,r;

int readi( )
{
	int k=0,f=1;
	char c=getchar( );
	for( ;c<'0'||c>'9';c=getchar( ))
		if(c=='-')
			f=-f;
	for( ;c>='0'&&c<='9';c=getchar( ))
		k=(k*10)+(c^48);
	return f*k;
}

ll readl( )

{
	ll k=0,f=1;
	char c=getchar( );
	for( ;c<'0'||c>'9';c=getchar( ))
		if(c=='-')
			f=-f;
	for( ;c>='0'&&c<='9';c=getchar( ))
		k=(k*10)+(c^48);
	return f*k;
}

int main( )
{
	freopen("brave.in","r",stdin);//测完前7 
	freopen("brave.out","w",stdout);
	
	c=readi( );
	t=readi( );
	while(t--)
	{
		n=readi( );
		q=readi( );
		for(int i=1;i<=n;i++)
			a[i]=readi( );
		for(int i=1;i<=n;i++)
			x[i]=readi( );
		while(q--)
		{
			b=readl( );
			y=readi( );
			r=readl( );
			if(y>x[n])
			{
				printf("%lld ",b);
				continue;
			}
			bool d=0;//方向 0正 1负 
			int id1,id2,pos=y;
			if(y<x[1])
			{
				id1=0;
				id2=1;
			}
			else
				for(int i=1;i<=n;i++)
					if(x[i]<y&&x[i+1]>y)
					{
						id1=i;
						id2=i+1;
						break;
					}
			if(a[id1]>b&&a[id2]>b)
			{
				printf("%lld ",b);
				continue;
			}
			while(a[id1]<=b||a[id2]<=b)
			{
				if(d)//向负方向走 
				{
					r-=(pos-x[id1]);
					if(r<0)
						break;
					pos=x[id1];
					if(a[id1]<=b)
					{
						b+=a[id1];
						id1--;
						if(id1<1)
							break;
					}
					else
						d=0;
				}
				if(!d)
				{
					r-=(x[id2]-pos);
					if(r<0)
						break;
					pos=x[id2];
					if(a[id2]<=b)
					{
						b+=a[id2];
						id2++;
						if(id2>n)
							break;
					}
					else
						d=1;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0;
}
