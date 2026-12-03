#include<bits/stdc++.h>
using namespace std;
long long Lca(long long x,long long y)
{
	long long Gcd=__gcd(x,y);
	return x/Gcd*y;
}
bool cmp(long long x)
{
	if(x<0)
	{
		x=-x;
	}
	for(int i=2;i<=sqrt(x);i++)
	{
		if(x%i==0)
		{
			return false;
		}
		if(x%(x/i)==0)
		{
			return false;
		}
	}
	return true;
}
int read()
{
	int f=1,ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')
		{
			f=-1;
		}
		ch=getchar();
	}
	int num=0;
	while(ch>='0'&&ch<='9')
	{
		num*=10;
		num+=ch-'0';
		ch=getchar();
	}
	return f*num;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	//scanf("%d%d",&c,&t);
	c=read();
	t=read();
	if(c>=16&&c<=18)//C
	{
		while(t--)
		{
			int a,b;
			//scanf("%d%d",&a,&b);
			a=read();
			b=read();
			long long Abs=abs(a-b);
			printf("%lld\n",Abs*2);
		}
	}else if(c>=10&&c<=12)//A
	{
		while(t--)
		{
			int a,b;
			//scanf("%d%d",&a,&b);
			a=read();
			b=read();
			long long save=(long long)a*(long long)b;
			printf("%lld\n",save);
		}
	}else{
		while(t--)
		{
			int a,b;
			//scanf("%d%d",&a,&b);
			a=read();
			b=read();
			if(__gcd(a,b)==min(a,b))
			{
				printf("%d\n",max(a,b));
				continue;
			}
			if(abs(a-b)==1)
			{
				long long save=(long long)a*(long long)b;
				printf("%lld\n",save);
				continue;
			}
			if(cmp(a-b))
			{
				long long Abs=abs(a-b);
				printf("%lld\n",Abs*2);
				continue;
			}
			long long save_i=0;
			long long save_min=LONG_LONG_MAX;
			for(int x=0;x<=abs(a-b);x++)
			{
				long long lcA=Lca(a+x,b+x);
				if(lcA<save_min)
				{
					save_min=lcA;
					save_i=x;
				}
				//printf("%d %lld\n",x,Lca(a+x,b+x));
			}
			//printf("%d %lld\n",save_i,save_min);
			printf("%lld\n",save_min);
		}
	}
	
	return 0;
}
