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
	const int N=5e5+10,INF=0x3f3f3f3f3f3f3f3f,mod=1e9+7;
	int n,p,ans,op[N],a[N],b[N];
	inline void calc(vector<int> x)
	{
		int s=0;
		for(int i=0;i<n;i++) s+=x[i];
		b[s]++;
	}
	inline void bfs()
	{
		queue<vector<int>>q;
		vector<int>cur;map<vector<int>,int>mp;
		for(int i=1;i<=n;i++) cur.emplace_back(a[i]);
		q.emplace(cur);
		while(!q.empty())
		{
			vector<int> nxt;cur=q.front();q.pop();
			for(int l=0;l<n;l++) for(int r=l;r<n;r++)
				for(int k=l+1;k<=r+1;k++) 
				{
					nxt=cur;
					for(int i=l;i<=r;i++) nxt[i]=k;
					if(!mp.count(nxt)) calc(nxt),mp[nxt]=1,q.emplace(nxt);
				}
		}
	}
	inline void solve()
	{
		n=read();ans=0;
		for(int i=op[0]=1;i<=n*n;i++) op[i]=op[i-1]*p%mod;
		for(int i=1;i<=n;i++) a[i]=read();
		bfs();for(int i=0;i<=n*n;i++) ans+=b[i];
		cout<<ans;cout<<endl;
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
//	system("fc /A /W bird.ans bird.out");
	freopen("ttt.in","r",stdin);
	Hoks::main();
	genshin:;return 0;
}
/*
0 16
1
0 
2
0 0 
3
0 0 0 
4
0 0 0 0 
5
0 0 0 0 0 
6
0 0 0 0 0 0 
7
0 0 0 0 0 0 0 
8
0 0 0 0 0 0 0 0 
9
0 0 0 0 0 0 0 0 0 
10
0 0 0 0 0 0 0 0 0 0 
11
0 0 0 0 0 0 0 0 0 0 0 
12
0 0 0 0 0 0 0 0 0 0 0 0 
13
0 0 0 0 0 0 0 0 0 0 0 0 0 
14
0 0 0 0 0 0 0 0 0 0 0 0 0 0 
15
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 
16
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 

*/
