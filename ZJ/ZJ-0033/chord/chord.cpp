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
	const int N=2e5+10,INF=0x3f3f3f3f3f3f3f3f,mod=998244353;
	int n,m;
	inline int gcd(int x,int y)
	{
		if(x<y) swap(x,y);
		if(y==0) return x;
		return gcd(y,x%y);
	}
	inline int lcm(int x,int y){return x*y/gcd(x,y);}
	inline void solve()
	{
		n=read(),m=read();
		if(m>n) swap(n,m);
		int x=n-m;
		if(x==0) return print(n),put('\n');
		int ans=INF;
		for(int i=1;i*i<=x;i++)
		{
			if(x%i) continue;
			int w=(m+i-1)/i,p=x/i;
			ans=min(ans,lcm(w,w+p)*i);
			w=(m+p-1)/p;
			ans=min(ans,lcm(w,w+i)*p);
		}print(ans);put('\n');
	}
	inline void main()
	{
		int T=1;
		read();
		T=read();
		while(T--) solve();
		genshin:;flush();
	}
}
signed main()
{
//	system("fc chord5.ans chord.out");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	Hoks::main();
	genshin:;return 0;
}
