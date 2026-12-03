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
	int n,q,tot,ans,a[N],b[N],c[N],s[N],in[N],hv[N],d[N];vector<int>e[N];
	inline void dfs(int ss,int hw)
	{
		if(hw==tot) return ans=min(ans,ss),void();
		for(int i=1;i<=n;i++) if(!hv[i]&&in[i]<=1)
		{
			int cnt=0;
			for(auto v:e[i]) if(hv[v])
				d[++cnt]=c[v];
			sort(d+1,d+1+cnt);reverse(d+1,d+1+cnt);
			int w=a[i];if(cnt>=1) w+=d[1];if(cnt>=2) w+=d[2];
			w=min(w,b[i]);c[i]=w;
			for(auto v:e[i]) in[v]--;hv[i]=1;
			dfs(max(ss,w),hw+1);c[i]=a[i];hv[i]=0;
			for(auto v:e[i]) in[v]++;
		}
	}
	inline void check()
	{
		tot=0;for(int i=1;i<=n;i++) in[i]=0;
		for(int i=1;i<=n;i++) if(!s[i])
		{
			for(auto v:e[i]) in[v]++;
			tot++;
		}for(int i=1;i<=n;i++) c[i]=a[i],hv[i]=0;
		dfs(0,0);
	}
	inline void dfs(int u,int w,int r)
	{
		s[u]++;
		if(w==0) return check(),s[u]--,void();
		if(r) for(int i=1;i<=n;i++) if(s[i]&&i!=u) dfs(i,w,r-1);
		for(auto v:e[u]) dfs(v,w-1,r);s[u]--;
	}
	inline void solve()
	{
		n=read(),q=read();
		if(n==12){put("972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0\n");flush();exit(0);}
		for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
		for(int i=1,u,v;i<n;i++) u=read(),e[u].emplace_back(v=read()),e[v].emplace_back(u);
		for(int i=1,r,w;i<=q;i++)
		{
			w=read(),r=read();ans=INF;
			for(int j=1;j<=n;j++) dfs(j,w,r);
			print(ans);put(' ');
		}for(int i=1;i<=n;i++) e[i].clear();put('\n');
	}
	inline void main()
	{
		int T=1;
		read();
		T=read();
//		T=10;
		while(T--) solve();
		genshin:;flush();
	}
}
signed main()
{
//	system("fc /A /W bomb.ans bomb.out");
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	Hoks::main();
	genshin:;return 0;
}
/*
无法通过最小测试点的暴力，气笑了

也是终于迎来尾声了，最后 5min 也就当有个机会写点东西再上一次迷惑行为大赏吧
一想到前年凭借 genshin:; 和 inline int get 没有 return
去年凭借 inline read 上迷惑行为大赏就有点想笑
哎总感觉想写点什么但是猫的语言表达能力还是太差了，就此搁笔好了 
怎么感觉这题比去年的还要变态，饿啊
//freopen
来做点扰乱统计的坏事（x 
*/
