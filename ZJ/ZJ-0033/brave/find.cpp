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
	struct query{int x,p,t,id,l,r;}l[N],r[N];
	int n,m,tot,cnt,a[N],x[N],p[N],s[N],ans[N];//p for pre,s for suf
	int top,st[N];
	int pppp;
	inline void solve()
	{
		for(int i=1;i<=202;i++) a[i]=read();
		freopen("brave.out","r",stdin);
		for(int k=1;k<=202;k++) for(int j=1;j<=a[k];j++) x[++tot]=read();
		freopen("brave6.ans","r",stdin);int cur=0;
		for(int k=1;k<=202;k++) for(int j=1;j<=a[k];j++) p[++cnt]=read();
		for(int i=1;i<=tot;i++) if(p[i]!=x[i]) cout<<"oh no";
		for(int i=1;i<=202;i++)
		{
			for(int j=1;j<=a[i];j++) 
				if(x[j+cur]!=p[j+cur]){cout<<i<<endl;break;}
			//if(i==200){for(int j=1;j<=a[i];j++) cout<<x[j+cur]<<" "<<p[j+cur]<<endl;}
			cur+=a[i];
		}
	}
	inline void main()
	{
		int T=1;
//		read();
//		T=read();
//		T=10;
		while(T--) solve();
		genshin:;flush();
	}
}
signed main()
{
//	system("fc /A /W brave6.ans brave.out");
	freopen("test.in","r",stdin);
//	freopen("brave.out","w",stdout);
	Hoks::main();
	genshin:;return 0;
}
//至多 log 次转向 
//从右往左扫处理向右挑战，维护当前 peak 限制，二分得到转向位置
//再从左往右扫处理，最多只需要 O(log n) 次处理完所有询问。
// a[i]+s[j-1]-s[i-1]>=a[j] 则 i 限制更强，单调栈 
//注意标记每个询问已经打掉的怪物区间 (l,r) 
