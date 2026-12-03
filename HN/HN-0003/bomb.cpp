#include<bits/stdc++.h>
// #define int long long
using namespace std;
namespace IO{
	constexpr int SIZE=1<<20;
	char *p1,*p2,*p3,inbuf[SIZE],outbuf[SIZE];
	#define getchar() (p1==p2&&(p2=(p1=inbuf)+fread(inbuf,1,SIZE,stdin),p1==p2)?EOF:*p1++)
	#define flush() (fwrite(outbuf,1,p3-outbuf,stdout),p3=outbuf)
	#define putchar(ch) ((p3==outbuf+SIZE&&(flush(),p3=outbuf)),*p3++=ch)
	struct Manager{
		Manager(){p3=outbuf;}
		~Manager(){flush();}
	}_;
	template<typename T>
	inline void read(T &x){
		int f=1,ch=getchar();x=0;
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=getchar();
		}
		while(isdigit(ch)){
			x=(x<<1)+(x<<3)+ch-'0';
			ch=getchar();
		}
		x*=f;
	}
	template<typename T>
	inline void write(T x){
		if(x<0) putchar('-'),x=-x;
		static int top=0,stk[30];
		do{
			stk[top++]=x%10+'0',x/=10;
		}while(x);
		do{
			putchar(stk[--top]);
		}while(top);
	}
}using namespace IO;
constexpr int N=12,INF=INT_MAX;
int C,T,n,q,x,y,w,r,top,a[N],b[N],c[N],head[N],g[1<<N],nxt[2*N+5],to[2*N+5];
bool vis[N],f[N][2*N][N][1<<N];
inline void adde(int x,int y){
	nxt[++top]=head[x];
	to[top]=y;
	head[x]=top;
}
void Dfs(int x,int lst,int S,vector<int> &D){
	D.push_back(x);
	for(int i=head[x];i;i=nxt[i]){
		int y=to[i];
		if(y==lst||((S>>y)&1)) continue;
		Dfs(y,x,S,D);
	}
}
int Dfs2(int x,int fa,int S){
	int s1=0,s2=0,ans=0;
	for(int i=head[x];i;i=nxt[i]){
		int y=to[i];
		if(y==fa||((S>>y)&1)) continue;
		ans=max(ans,Dfs2(y,x,S));
		if(c[y]>s1){
			s2=s1;
			s1=c[y];
		}else if(c[y]>s2){
			s2=c[y];
		}
	}
	c[x]=min(a[x]+s1+s2,b[x]);
	return max(ans,c[x]);
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	read(C),read(T);
	while(T--){
		memset(f,0,sizeof f);
		read(n),read(q);
		for(int i=0;i<n;i++){
			read(a[i]),read(b[i]);
			head[i]=0;
		}
		top=0;
		for(int i=1;i<n;i++){
			read(x),read(y);
			adde(x,y);
			adde(y,x);
		}
		for(int i=0;i<n;i++){
			f[i][0][0][1<<i]=true;
		}
		for(int i=0;i<=2*(n-1);i++){
			for(int j=0;j<n;j++){
				for(int k=0;k<n;k++){
					for(int S=0;S<(1<<n);S++){
						//move
						if(i<2*(n-1)){
							for(int t=head[k];t;t=nxt[t]){
								int kk=to[t];
								f[kk][i+1][j][S|(1<<kk)]=true;
							}
							f[k][i+1][j][S]=true;
						}
						//teleport
						if(j<n-1){
							for(int t=0;t<n;t++){
								if(~(S>>t)&1) continue;
								f[t][i][j+1][S]=true;
							}
						}
					}
				}
			}
		}
		for(int S=0;S<(1<<n);S++){
			for(int i=0;i<n;i++) vis[i]=false;
			g[S]=0;
			for(int i=0;i<n;i++){
				if(vis[i]||((S>>i)&1)) continue;
				vector<int> D;
				Dfs(i,-1,S,D);
				int ans=INF;
				for(int j:D){
					ans=min(ans,Dfs2(j,-1,S));
				}
				g[S]=max(g[S],ans);
			}
		}
		while(q--){
			read(w),read(r);
			w=min(w,2*(n-1));
			r=min(r,n-1);
			int ans=INF;
			for(int i=0;i<n;i++){
				for(int S=0;S<(1<<n);S++){
					if(!f[i][w][r][S]) continue;
					ans=min(ans,g[S]);
				}
			}
			write(ans);
			putchar(' ');
		}
		putchar('\n');
	}
}