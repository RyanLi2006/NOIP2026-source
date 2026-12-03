#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef unsigned char uc;
char *p1,*p2,buf[1000010],obuf[1000010],*p3=obuf;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
#define pc(x) (p3==obuf+1000000&&fwrite(p3=obuf,1,1000000,stdout),*p3++=x)
int read(){
	int x=0;
	char c=gc();
	bool f=1;
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=gc();
	}
	while(c>47&&c<58){
		x=(x<<3)+(x<<1)+(c&15);
		c=gc(); 
	}
	return f?x:-x;
}
ll lread(){
	ll x=0;
	char c=gc();
	bool f=1;
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=gc();
	}
	while(c>47&&c<58){
		x=(x<<3)+(x<<1)+(c&15);
		c=gc(); 
	}
	return f?x:-x;
}
template<typename Tp>
void write(Tp x){
	if(x<0){
		pc('-');
		x=-x;
	}
	static char stk[40];
	int top=0;
	do{
		stk[++top]=x%10|48;
	}while(x/=10);
	while(top){
		pc(stk[top--]);
	}
}
template<typename Tp,typename Tp2>
void chmin(Tp&x,const Tp2&y){
	if(y<x){
		x=y;
	}
}
template<typename Tp,typename Tp2>
void chmax(Tp&x,const Tp2&y){
	if(x<y){
		x=y;
	}
}
namespace AIMAT{
	const int N=20;
	vector<int>G[N];
	int fa[N],n,w[N],a[N],b[N],f1[N],f2[N];
	bool f[1<<12][15][30][15];
	bool vs[N];
	void dfs(int now){
		for(int v:G[now]){
			if(v!=fa[now]){
				fa[v]=now;
				dfs(v);
			}
		}
	}
	void dfs1(int now){
		vs[now]=1;
		for(int v:G[now]){
			if(v!=fa[now]){
				dfs1(v);
			}
		}
	}
	void dfs2(int now,int fa){
		vs[now]=1;
		for(int v:G[now]){
			if(v!=fa){
				dfs2(v,now);
			}
		}
	}
	int solve(int now,int fa){
		int mx=0,mxx=0,ans=0;
		for(int v:G[now]){
			if(v!=fa&&vs[v]){
				chmax(ans,solve(v,now));
				if(w[v]>mx){
					mxx=mx;
					mx=w[v];
				}else if(w[v]>mxx){
					mxx=w[v];
				}
			}
		}
		return max(ans,w[now]=min((ll)b[now],(ll)a[now]+mx+mxx));
	}
	void calc1(int x){
		memset(vs,0,sizeof vs);
		dfs1(x);
		f1[x]=2e9;
		for(int i=1;i<=n;++i){
			if(vs[i]){
				chmin(f1[x],solve(i,0));
			}
		}
	}
	void calc2(int x){
		memset(vs,0,sizeof vs);
		f2[x]=2e9;
		dfs2(fa[x],x);
		for(int i=1;i<=n;++i){
			if(vs[i]){
				chmin(f2[x],solve(i,0));
			}
		}
	}
	int calc(int s){
		int ans=0;
		for(int i=1;i<=n;++i){
			if(s>>i-1&1){
				for(int v:G[i]){
					if(!(s>>v-1&1)){
						if(v==fa[i]){
							chmax(ans,f2[i]);
						}else{
							chmax(ans,f1[v]);
						}
					}
				}
			}
		}
		return ans;
	}
	void main(){
		n=read();
		int Q=read(),x,y,u,v;
		for(int i=1;i<=n;++i){
			a[i]=read();
			b[i]=read();
			G[i].clear();
		}
		for(int i=1;i<n;++i){
			G[u=read()].emplace_back(v=read());
			G[v].emplace_back(u); 
		}
		memset(f,0,sizeof f);
		for(int i=1;i<=n;++i){
			f[1<<i-1][i][0][0]=1;
		}
		for(int s=1;s<1<<n;++s){
			for(int j=0;j<=n<<1;++j){
				for(int k=0;k<=n;++k){
					for(int i=1;i<=n;++i){
						if(!f[s][i][j][k]){
							continue;
						}
						for(int t=1;t<=n;++t){
							if(s>>t-1&1){
								f[s][t][j][k+1]=1;
							}
						}
						for(int v:G[i]){
							f[s|1<<v-1][v][j+1][k]=1; 
						}
					}
				} 
			}
		}
		dfs(1);
		for(int i=1;i<=n;++i){
			calc1(i);
		}
		for(int i=2;i<=n;++i){
			calc2(i);
		}
		while(Q--){
			x=read();
			y=read();
			int ans=2e9;
			for(int s=1;s<1<<n;++s){
				bool fl=0;
				for(int i=1;!fl&&i<=n;++i){
					for(int j=0;!fl&&j<=min(n<<1,x);++j){
						for(int k=0;k<=min(n,y);++k){
							if(f[s][i][j][k]){
								fl=1;
								break;
							}
						}
					}
				}
				if(fl){
					chmin(ans,calc(s));
				}
			}
			write(ans);
			pc(' ');
		}
		pc('\n');
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read();
	int testcase=read();
	while(testcase--){
		AIMAT::main();
	}
	fwrite(obuf,1,p3-obuf,stdout);
	return 0;
}
