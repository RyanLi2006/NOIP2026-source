#include<iostream>
#include<cstdio>
#include<bitset>
#include<algorithm>
#include<vector>
using namespace std;
char *p1,*p2,buf[100000];
#define nc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++)
long long read()
{
	long long f=1,x=0;
	char ch=nc();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-') f=-1;
		ch=nc();
	}
	while(ch>='0'&&ch<='9')
	{
		x*=10;
		x+=ch-'0';
		ch=nc();
	}
	return f*x;
}
void write(long long x)
{
	if(x<0)
	{
		x=-x;
		putchar('-');
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return;
}
constexpr long long inf=1e18;
long long ans,a[200010],b[200010];
int n,q,c[200010];
bitset<200010> book;
vector<vector<int> > e,z;
long long cl(int u)
{
//	cout<<"UUU"<<u<<'\n';
	long long res=inf,f=0;
	for(int i:e[u])
	{
		if(book[i]) continue;
		f=1;
		if(c[i]<2)
		{
			long long ff=0,fs=0;
			for(int v:z[i])
			{
				if(v>ff)
				{
					fs=ff;
					ff=v;
				}
				else if(v>fs)
				{
					fs=v;
				}
			}
			long long ans=min(a[i]+ff+fs,b[i]);
			for(int v:e[i])
			{
				z[v].push_back(ans);
				--c[v];
			}
			book.set(i,1);
			res=min(res,max(ans,cl(i)));
			for(int v:e[i])
			{
				z[v].pop_back();
				++c[v];
			}
			book.set(i,0);
		}
	}
	if(!f)
	{
		for(int i=1;i<=n;++i)
	{
		if(book[i]) continue;
		f=1;
		if(c[i]<2)
		{
			long long ff=0,fs=0;
			for(int v:z[i])
			{
				if(v>ff)
				{
					fs=ff;
					ff=v;
				}
				else if(v>fs)
				{
					fs=v;
				}
			}
			long long ans=min(a[i]+ff+fs,b[i]);
//			cout<<"III"<<i<<' '<<ans<<"\n";
			for(int v:e[i])
			{
				z[v].push_back(ans);
				--c[v];
			}
			book.set(i,1);
			res=min(res,max(ans,cl(i)));
			for(int v:e[i])
			{
				z[v].pop_back();
				++c[v];
			}
			book.set(i,0);
		}
	}
	}
//	cout<<u<<' '<<res<<" "<<f<<'\n';
	return res*f;
}
void chick()
{
	long long t=0;
	for(int i=1;i<=n;++i)
	{
		if(book[i]) continue;
		t=inf;
		if(c[i]<2)
		{
			book.set(i,1);
			z.assign(n+1,vector<int>(0));
			long long res=min(a[i],b[i]);
			for(int v:e[i]) 
			{
				z[v].push_back(res);
				--c[v];
			}
			t=min(t,max(cl(i),res));
			book.set(i,0);
			for(int v:e[i]) 
			{
				++c[v];
			}
			
		}
	}
	ans=min(ans,t);
	return;
}
void dfs(int u,int w,int r)
{
//	cout<<u<<" "<<w<<' '<<r<<'\n';
	if(!w&&!r)
	{
		chick();
		
//		for(int i=book._Find_first();i<=n;i=book._Find_next(i))cout<<i<<' ';
//		cout<<'\n'<<ans<<"!!!\n";
		return;
	}
	if(w)
	{
		for(int v:e[u])
		{
			bool f=!book[v];
			if(f)
			{
				book.set(v,1);
				for(int x:e[v])
				{
					--c[x];
				}
			}
			dfs(v,w-1,r);
			if(f)
			{
				book.set(v,0);
				for(int x:e[v])
				{
					++c[x];
				}
			}
		}
	}
	if(r)
	{
		for(int i=book._Find_first();i<=n;i=book._Find_next(i))
		{
			dfs(i,w,r-1);
		}
	}
	return;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	//freopen
	int op=read(),T=read();
	while(T--)
	{
		n=read(),q=read();
		e.assign(n+1,vector<int>(0));
		for(int i=1;i<=n;++i)
		{
			a[i]=read(),b[i]=read();
			book.set(i,0);
			c[i]=0;
		}
		for(int i=n-1;i;--i)
		{
			int u=read(),v=read();
			e[u].push_back(v);
			e[v].push_back(u);
			++c[u];
			++c[v];
		}
		for(int i=1;i<=q;++i)
		{
			ans=inf;
			int w=read(),r=read();
			for(int i=1;i<=n;++i)
			{
				book.set(i,1);
				dfs(i,w,r);
				book.set(i,0);
//				cout<<i<<' '<<ans<<"AAA\n";
			}
			write(ans),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}//1¹ý2²»¹ý12£º46 

/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 0
*/
