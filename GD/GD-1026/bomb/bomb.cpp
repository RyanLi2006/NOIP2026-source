#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int C,t,n,q,a[N],b[N],w,r;
int head[N],to[N],ne[N],id;
void add(int x,int y){
	to[++id]=y,ne[id]=head[x],head[x]=id;
	to[++id]=x,ne[id]=head[y],head[y]=id;
}
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
struct node{
	int s,id,deep;
	bool operator<(const node &a)const{
		return deep<a.deep;
	}
}m[N];
priority_queue<node> p;
bool cmp(node x,node y){
	return x.s>y.s;
}
int ans;
int st[N][32],deep[N];
void dfs(int u,int fa){
	st[u][0]=fa,deep[u]=deep[fa]+1;
	for(int i=1;i<=30;i++){
		st[u][i]=st[st[u][i-1]][i-1];
	}
	for(int i=head[u];i;i=ne[i]){
		int v=to[i];
		if(v==fa) continue;
		dfs(v,u);
	}
}
void lca(int x,int y){
	if(deep[x]<deep[y]) swap(x,y);
	for(int i=30;i>=0;i--){
		if(deep[st[x][i]]>=deep[y]){
			w-=deep[x]-deep[st[x][i]];
			x=st[x][i];
		}
	}
	if(x==y) return ;
	for(int i=30;i>=0;i--){
		if(st[x][i]!=st[y][i]){
			w-=deep[x]-deep[st[x][i]];
			x=st[x][i];
			w-=deep[y]-deep[st[y][i]];
			y=st[y][i];
		}
	}
	return ;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	C=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			m[i].s=read(),a[i]=read();
			m[i].id=id;
		}
		for(int i=1,x,y;i<n;i++){
			x=read(),y=read();
			add(x,y);
		}
		dfs(1,0);
		sort(m+1,m+1+n,cmp);
		while(q--){
			w=read(),r=read();
			ans=0;
			p.push(m[1]);
			for(int i=2;i<=n;i++){
				r--;
				p.push(m[i]);
				if(!r){
					r++;
					int x=p.top().id;
					p.pop();
					int y=p.top().id;
					p.pop();
					lca(x,y);
				}
				if(w<=0){
					ans=m[i-1].s;
					break;
				}
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	return 0;
}
