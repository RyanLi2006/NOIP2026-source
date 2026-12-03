#include <cstdio>
#include <algorithm>

const int MAXN=5e5+5;

int n,q;
int a[MAXN],x[MAXN];
struct rec{int b,y;long long r;};
rec b[MAXN];
namespace Force{
	bool f[MAXN];
	int dfs(int i,int nowx,int nowb,bool d,int time,int c){
		// printf("%d %d %d\n",nowx,time,c);
		if(c>=2) return nowb;
		if(time>b[i].r) return nowb;
		// if(time>10) return 0;
		int ans=0;
		int hasx=-1;
		for(int j=1;j<=n;j++) if(!f[j]&&x[j]==nowx) hasx=j;
		if(hasx!=-1){
			if(nowb>=a[hasx]){
				f[hasx]=true;
				// printf("time %d x=%d b=%d eat=%d\n",time,nowx,nowb,hasx);
				ans+=dfs(i,nowx+(d?1:-1),nowb+a[hasx],d,time+1,0);
				
				f[hasx]=false;
			}else ans+=dfs(i,nowx+(d?-1:1),nowb,d^1,time+1,c+1);
		}else ans+=dfs(i,nowx+(d?1:-1),nowb,d,time+1,c);
		return ans;
	}
	void solve(){
		for(int i=1;i<=q;i++){
			printf("%d%c",dfs(i,b[i].y,b[i].b,true,0,0)," \n"[i==q]);
		}
	}	
}


namespace Force1{
	bool f[MAXN];
	int dfs(int i,int nowi,int nowb,bool d,int time,int c){
		// printf("%d %d %d\n",nowx,time,c);
		if(c>=2) return nowb;
		if(time>b[i].r) return nowb;
		if(f[nowi]) return dfs(i,nowi+(d?1:-1),nowb,d,time+1,c);
		int ans=0;
		if(nowb>=a[nowi]){
			f[nowi]=true;
			if(d){
				if(nowi<n) ans+=dfs(i,nowi+1,nowb+a[nowi],d,time+(x[nowi+1]-x[nowi]),0); 
				else ans+=nowb+a[nowi];
			}else{
				if(nowi>1) ans+=dfs(i,nowi-1,nowb+a[nowi],d,time+(x[nowi]-x[nowi-1]),0);
				else ans+=nowb+a[nowi];
			}
			f[nowi]=false;
		}else ans+=dfs(i,nowi+(d?-1:1),nowb,d^1,time+1,c+1);
		return ans;
	}
	void solve(){
		for(int i=1;i<=q;i++){
			int st=-1;
			for(int j=n;j>=1;j--) if(x[j]>=b[i].y) st=j;
			if(st!=-1) printf("%d%c",dfs(i,st,b[i].b,true,x[st]-b[i].y,0)," \n"[i==q]);
			else printf("%d%c",b[i].b," \n"[i==q]);
		}
	}	
}

int main(){
	freopen("brave.in","r",stdin);
	// freopen("brave.in","r",stdin);

	freopen("brave.out","w",stdout);

	int c,T;
	scanf("%d%d",&c,&T);
	// T=1;
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		for(int i=1;i<=q;i++) scanf("%d%d%lld",&b[i].b,&b[i].y,&b[i].r);
		if(n<=4) Force::solve();
		else Force1::solve();
	}
	
	return 0;
}