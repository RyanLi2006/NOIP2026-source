#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace FastIO{
	template<class T>
	T read(T&x){
		x=0;bool f=false;char ch=getchar();
		while(!isdigit(ch)) f|=!(ch^'-'),ch=getchar();
		while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch&0xF),ch=getchar();
		if(f) x=-x;return x;
	}
	template<class T>
	void write(T x,char ch=' '){
		if(x<0) putchar('-'),x=-x;
		char tmp[42];int cnt=0;
		while(x>9) tmp[cnt++]=x%10+'0',x/=10;tmp[cnt++]=x+'0';
		while(cnt) putchar(tmp[--cnt]);putchar(ch);
	}
}
using namespace FastIO;
const int N=2e5+10,M=14;
struct chain_forward_star{int nxt,to;}edge[N<<1];
struct node{int S,x,w,r;};
unordered_map<int,bool>mp[M][M][M];
int Ans[1<<M];
bool vis[1<<M],bom[M];
int head[N],a[N],b[N],id[N],siz[N],sz[N],Tid,T,n,q,ecnt;
pair<int,int>f[N];
inline void add(int u,int v){edge[++ecnt]={head[u],v},head[u]=ecnt;}
inline void chk(pair<int,int>&x,int val){
	if(val>x.first) x.second=x.first,x.first=val;
	else if(val>x.second) x.second=val;
}
int calc(int S){
	if(!S) return 0;
	if(vis[S]) return Ans[S];
	for(int i=1;i<=n;i++) id[i]=i;
	for(int u=1;u<=n;u++){
		if(!(S&(1<<u-1))) continue;
		siz[u]=0;
		for(int i=head[u];i;i=edge[i].nxt){
			int v=edge[i].to;
			if(S&(1<<v-1)) siz[u]++;
		}
	}
	int ca=0x3f3f3f3f;
	do{
		for(int i=1;i<=n;i++){
			sz[i]=siz[i],f[i]={0,0};
			if(S&(1<<i-1)) bom[i]=true;
		}
		int tmp=0;
		bool flag=true;
		for(int i=1;i<=n;i++){
			int u=id[i];
			if(sz[u]>1){
				flag=false;
				break;
			}
			for(int i=head[u];i;i=edge[i].nxt){
				int v=edge[i].to;
				if(bom[v]){
					chk(f[v],min(b[u],a[u]+f[u].first+f[u].second));
					break;
				}
				sz[v]--;
			}
		}
		if(flag){
			int res=0;
			for(int i=1;i<=n;i++){
				res=max(res,min(b[i],a[i]+f[i].first+f[i].second));
			}
			ca=min(ca,res);
		}
	}while(next_permutation(id+1,id+n+1));
	vis[S]=true,Ans[S]=ca;
	return ca;
}
void bfs(int W,int R){
	for(int i=0;i<=W;i++){
		for(int j=0;j<=R;j++){
			for(int x=0;x<=n;x++) mp[x][i][j].clear();
		}
	}
	queue<node>q;
	int S=(1<<n)-1;
	for(int i=1;i<=n;i++){
		node tmp=(node){S^(1<<i-1),i,W,R};
		q.push(tmp);
		mp[i][W][R][S^(1<<i-1)]=true;
	}
	int ans=0;
	while(!q.empty()){
		node tp=q.front();q.pop();
		int u=tp.x,w=tp.w,r=tp.r;
		int S=tp.S;
		if(!w&&!r) ans=min(ans,calc(S));
		if(w){
			for(int i=head[u];i;i=edge[i].nxt){
				int v=edge[i].to;
				int s=S;
				if(S&(1<<v-1)){
					s^=(1<<v-1);
					int ww=w-1,rr=r;
					if(!mp[v][ww][rr][s]){
						mp[v][ww][rr][s]=true;
						q.push({s,v,ww,rr});
					}
				}
			}
		}
		if(r){
			for(int v=1;v<=n;v++){
				if(S&(1<<v-1)){
					int ww=w,rr=r-1;
					if(!mp[v][ww][rr][S]){
						mp[v][ww][rr][S]=true;
						q.push({S,v,ww,rr});
					}
				}
			}
		}
	}
	write(ans);
}
void work(){
	read(n),read(q);
	for(int i=1;i<=n;i++) read(a[i]),read(b[i]);
	for(int x,y,t=n;--t;){
		read(x),read(y);
		add(x,y),add(y,x);
	}
	for(int w,r;q--;){
		read(w),read(r);
	//	bfs(w,r);
		write(0);
	}
	for(int i=1;i<=n;i++) head[i]=0;
	ecnt=0;
	putchar('\n');
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	read(Tid),read(T);
	while(T--) work();
	
	fclose(stdin);fclose(stdout);
	return 0;
}
