#include<bits/stdc++.h>
using namespace std;
inline long long read();
inline void kg();
inline void endl();
const long long mod=1e9+7;
long long name,n,k,a[5010],ans=0,temp=0;
map <vector<int> ,int> t; 
vector <int> p;
inline long long mp(long long x,long long y)
{
	x%=mod;
	long long t1=x,v=1%mod;
	while(y>0)
	{
//		cout<<y%2<<' '<<t1<<endl;
		if(y%2==1) 
		{
			v*=t1;
//			cout<<v<<endl;
		}
		t1=t1*t1%mod,v%=mod,y>>=1;
//		cout<<t1<<endl;
	}
	return v;
}
inline long long get()
{
	long long v=0;
	for(int i=0;i<n;i++) v+=p[i];
	return mp(k,v);
}
inline bool check()
{
	for(int i=1;i<=n;i++)
	{
		if(a[i]==p[i]) continue;
		int to=p[i];
//		cout<<i<<' '<<to<<' '<<p[i]<<endl;
		for(int j=min(i,to);j<=max(i,to);j++) if(p[j]!=p[i]) return 0;
	}
//	for(int i=1;i<=n;i++)
//	{
//		cout<<p[i]<<' ';
//	}
//	endl();
	return 1;
}
inline void dfs1(int x,long long sum)
{
	if(x==n+1)
	{
//		cout<<"sdga";
//		for(int i=1;i<=n;i++)
//		{
//			cout<<p[i]<<' ';
//		}
//		endl();
		if(check())
		{
//			cout<<sum<<endl;
			ans=(ans+mp(k,sum))%mod;
		}
		return ;
	}
	if(a[x]==0) 
	{
		p[x]=0;
		dfs1(x+1,sum);
	}
	for(int i=1;i<=n;i++)
	{
		p[x]=i;
		dfs1(x+1,sum+i);
	}
	return ;
}
inline void work1()
{
	p.clear();
	p.resize(n+5);
//	p[1]=1,p[2]=1,p[3]=2;
//	cout<<check();
	ans=0;
	dfs1(1,0);
	cout<<ans<<endl;
}
inline void dfs2(int x,int minn,long long sum)
{
	if(x==n+1)
	{
		temp++;
		ans=(ans+mp(k,sum))%mod;
		return ;
	}
	for(int i=minn;i<=n;i++)
	{
		dfs2(x+1,i,sum+i);
	}
	return ;
}
inline void work2()
{
	p.clear();
	p.resize(n+5);
//	p[1]=1,p[2]=1,p[3]=2;
//	cout<<check();
	ans=0;
	dfs2(1,1,0);
	cout<<ans<<endl;	
//	cout<<temp;
}
inline void work()
{
	n=read(),k=read();
	for(int i=1;i<=n;i++) a[i]=read();
	if(name<=2)
	{
		work1();
		return ;
	}
	if(name==3)
	{
		work2();
		return ;
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

3 1
3 1
1 2 3

3 1
16 1
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
*/
int main()
{
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
//	cout<<mp(2,10);
	name=read();
	long long T=read();
	while(T--)
	{
		work();
	}

	return 0;
}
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

