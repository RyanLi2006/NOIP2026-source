#include<bits/stdc++.h>
using namespace std;
inline long long read();
inline void kg();
inline void endl();
const long long MAX=1e9;
long long T,x,y,minn,d;
const long long P=1e6;
inline long long gcd(long long a,long long b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
inline long long work(long long g)
{
	if(d%g!=0) return 1e18;
//	if(g==4000) return 114514;
	long long i=g*((y+g-1)/g)-y;
//	if(i==1001) return 11;
//	cout<<g<<' '<<i<<"dghdf"<<' '<<x+i<<' '<<y+i<<' '<<(x+i)/g*(y+i)<<endl;
	return (x+i)/g*(y+i);
}

int main()
{
//	freopen("chord6.in","r",stdin);
//	freopen("ans.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	cout<<gcd(27,18);
	read(),T=read();
//	for(int i=2;i*i<=1e9;i++)
//	{
//		
//	}
//	cout<<T<<endl;
	while(T--)
	{
		x=read(),y=read();
		if(x<y) swap(x,y);
		minn=1e18;
		d=x-y;
		if(d==0)
		{
			cout<<x<<endl;
			continue;
		}
//		if(d>1e8)
//		{
//			minn=min(minn,min(work(1),work(d)));
////			cout<<"eqqgwer";
//		}
		for(int i=1;i<=min(d,P/2);i++)
		{
			minn=min(minn,work(i));
		}
		for(int i=d;i>=max(1ll,d-P/2);i--)
		{
			minn=min(minn,work(i));
		}
		if(d>1e4) minn=min(minn,work(d));
//		cout<<ans<<endl;
		cout<<minn,endl();
	}

	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

*/
inline long long read()
{
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9')
	{
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return f*x;
}
inline void kg()
{
	putchar(' ');
	return ;
}
inline void endl()
{
	putchar('\n');
	return ;
}

