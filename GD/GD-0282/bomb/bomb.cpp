#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace IO{
	template<typename T>inline void read(T &x){short f=1;x=0;
	char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();x*=f;return;}
	template<typename T,typename... Args>inline void read(T &x,Args&... args){read(x),read(args...);return;}
	template<typename T>inline void out_(T x ){if(x>9) out_(x/10);putchar(x%10+'0');return;}
	template<typename T>inline void out(T x){if(x<0) putchar('-'),x=-x;out_(x);return;}
	template<typename T,typename... Args>inline void out(T x,Args... args){out(x),putchar(' '),out(args...);return;}
	inline void endl(){putchar('\n');return;}
}using namespace IO;
char st;	
const int N=2e5+5,inf=1e18;
int c,T,n,q,a[N],b[N],val[N],dp[1<<13];
vector<int>e[N];
char ed;
int calc(int s){
	for(int i=1;i<=n;i++) val[i]=0;
	while(s!=(1<<n)-1){
		int id=0;
		vector<int>stk;
		for(int i=1;i<=n;i++){
			if((s>>(i-1))&1) continue;
			int res=0;
			stk.clear();
			for(int u:e[i]){
				if((s>>(u-1))&1) stk.push_back(val[u]);
				else res++;
			}
			if(res>1) continue;
			id=i;
			break;
		}
		sort(stk.begin(),stk.end(),[](int x,int y){return x>y;});
		if(stk.size()==0) val[id]=min(a[id],b[id]);
		else if(stk.size()==1) val[id]=min(a[id]+val[0],b[id]);
		else val[id]=min(a[id]+val[0]+val[1],b[id]);
		s|=(1<<(id-1));
	}
	int ans=0;
	for(int i=1;i<=n;i++) ans=max(ans,val[i]);
	return dp[s]=ans;
}
int vis[1<<13][13][13][13];
int dfs(int s,int x,int w,int r){
	int res=calc(s);
	if(s==(1<<n)-1) return res;
	if(w>=1){
		for(int u:e[x]){
			res=min(res,dfs(s|(1<<(u-1)),u,w-1,r));
		}
	}
	if(r>=1){
		for(int i=1;i<=n;i++){
			if((s>>(i-1))&1){
				res=min(res,dfs(s,i,w,r-1));
			}
		}
	}
	return vis[s][x][w][r]=res;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cerr<<"Memory:"<<(&st-&ed-1)/1048576.0<<"MB"<<endl;
	read(c,T);
	while(T--){
		read(n,q);
		for(int i=1;i<=n;i++) read(a[i],b[i]);
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<n;i++){
			int x,y;
			read(x,y);
			e[x].push_back(y);
			e[y].push_back(x);
		}
		for(int _=1;_<=q;_++){
			int w,r;
			read(w,r);
			w=min(w,12ll);
			r=min(r,12ll);
			int ans=inf;
			for(int e=1;e<=n;e++){
				ans=min(ans,dfs((1<<(e-1)),e,w,r));
			}
			out(ans),putchar(' ');
		}
		endl();
	}
	return 0;
}

