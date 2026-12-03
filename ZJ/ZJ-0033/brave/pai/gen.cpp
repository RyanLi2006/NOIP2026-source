#include<bits/stdc++.h>
using namespace std;
namespace Hoks
{
	#define int long long
	#define ls (p<<1)
	#define rs (ls|1)
	#define mid ((l+r)>>1)
	namespace Fast_IO
	{
		static char buf[1000000],*paa=buf,*pd=buf,ot[1000000];int length=0;
		#define getchar() paa==pd&&(pd=(paa=buf)+fread(buf,1,1000000,stdin),paa==pd)?EOF:*paa++
		inline int read()
		{
			char c(getchar());int x(0),t(1);
			while(!isdigit(c)){if(c=='-') t=-t;c=getchar();}
			while(isdigit(c)) x=(x<<1)+(x<<3)+(c^48),c=getchar();
			return x*t;
		}
		inline void flush(){fwrite(ot,1,length,stdout);length=0;}
		inline void put(char c){if(length==999999) flush();ot[length++]=c;}
		inline void put(string s){for(char c:s) put(c);}
		inline void print(int x)
		{
			if(x<0) put('-'),x=-x;
			if(x>9) print(x/10);
			put(char(x%10+48));
		}
	}using namespace Fast_IO;
	const int N=5e5+10,INF=0x3f3f3f3f3f3f3f3f,mod=998244353;
	int n,q,a[N],x[N];
	inline void solve()
	{
		srand(time(0));
		n=20,q=100;put("0 1\n20 100\n");
		for(int i=1;i<=n;i++)
		{
			a[i]=rand()%30+1;
			x[i]=rand();print(a[i]),put(' ');
			for(int j=1;j<i;j++) while(x[i]==x[j]) x[i]=rand();
		}sort(x+1,x+1+n);put('\n');
		for(int i=1;i<=n;i++) print(x[i]),put(' ');put('\n');
		for(int i=1;i<=q;i++)
		{
			int b=rand()%30+1,y=rand(),t=rand()+rand()+rand();
			for(int j=1;j<=n;j++) while(x[j]==y) y=rand();
			print(b),put(' ');print(y),put(' '),print(t);put('\n');
		}
	}
	inline void main()
	{
		int T=1;
//		T=10;
		while(T--) solve();
		genshin:;flush();
	}
}
signed main()
{
	freopen("rand.in","w",stdout);
	Hoks::main();
	genshin:;return 0;
}
