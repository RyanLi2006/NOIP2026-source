#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){int f=1,x=0;char ch=getchar();while(ch<48||ch>57){if(ch=='-')f=-1;ch=getchar();}while(ch>=48&&ch<=57){x=(x<<3ll)+(x<<1ll)+(ch^48);ch=getchar();}return f*x;}
void write(int x){if(x<0){putchar('-');write(-x);}else if(x<10){putchar(x^48);}else{write(x/10);putchar((x%10)^48);}}
void writes(int x){write(x);putchar(' ');}
void writel(int x){write(x);puts("");}
const int inf=1e9+7,N=2e5+10;
struct Edge{
	int nxt,from,to;
}e[N<<1];
int cnt,head[N];
void add(int u,int v){
	e[++cnt]={head[u],u,v};
	head[u]=cnt;
}
struct Bomb{
	int mm,mx;
}a[N];
int n,q;
int fa[N];
int find(int u){
	if(fa[u]!=u)fa[u]=find(fa[u]);
	return fa[u];
}
int res[N],minn[N];
int maxx[N][2];
void lauch(int u,int from){
	int bmb=min(maxx[u][0]+maxx[u][1]+a[u].mm,a[u].mx);
	res[fa[u]]=max(res[fa[u]],bmb);
	for(int i=head[u],v;i;i=e[i].nxt){
		v=e[i].to;
		if(fa[v]!=fa[u]||v==from)continue;
		if(maxx[v][0]<=bmb){
//			cout<<"MAX"<<' '<<u<<' '<<v<<'\n';
			maxx[v][1]=maxx[v][0];
			maxx[v][0]=bmb;
		}
		else if(maxx[v][1]<bmb){
//			cout<<"_MAX"<<' '<<u<<' '<<v<<'\n';
			maxx[v][1]=bmb;
		}
		lauch(v,u);
	}
}
int final=inf;
void dfs(int u,int s,int w,int r){
	if(w){
		for(int i=head[u],v;i;i=e[i].nxt){
			v=e[i].to;
//			cout<<"#1 "<<u<<' '<<s<<' '<<v<<' '<<w<<' '<<r<<'\n';
			dfs(v,s|(1ll<<v-1),w-1,r);
		}
	}
	if(r){
		for(int i=0;i<n;i++){
			if((1ll<<i)&s){
//				cout<<"#2 "<<u<<' '<<s<<' '<<(i+1)<<' '<<w<<' '<<r<<'\n';
				dfs(i+1,s,w,r-1);
			}
		}
	}
	if((!w)&&(!r)||s==((1ll<<n)-1)){
//		cout<<"*"<<u<<' '<<s<<'\n';
		for(int i=1;i<=n;i++){
			if((1ll<<i-1)&s)fa[i]=0;
			else fa[i]=i;
		}
		for(int i=1;i<=cnt;i+=2){
			int u=e[i].from,v=e[i].to;
			int fu=find(u),fv=find(v);
			if(fu&&fv&&fu!=fv){
				fa[fv]=fu;
			}
		}
		for(int i=1;i<=n;i++){
			minn[i]=inf;
			find(i);
//			cout<<fa[i]<<' ';
		}
//		cout<<'\n';
		int sum=0;
		for(int i=1;i<=n;i++){
			if(!fa[i])continue;
			for(int j=1;j<=n;j++){
				res[j]=0;
				maxx[j][0]=maxx[j][1]=0;
			}
			lauch(i,0);
//			for(int j=1;j<=n;j++){
//				cout<<i<<' '<<j<<' '<<res[j]<<' '<<maxx[j][0]<<' '<<maxx[j][1]<<'\n';
//			}
//			cout<<res[fa[i]]<<'\n';
			
			minn[fa[i]]=min(minn[fa[i]],res[fa[i]]);
		}
//		cout<<"ADF\n";
		for(int i=1;i<=n;i++){
//			cout<<i<<' '<<minn[i]<<'\n';
			if(fa[i]==i)sum=max(minn[i],sum);
		}
		
//		cout<<sum<<'\n';
//		puts("-------------------------");
		
		final=min(final,sum);
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].mm>>a[i].mx;
		}
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			add(u,v),add(v,u);
		}
		for(int w,r;q--;){
			cin>>w>>r;
			final=inf;
			for(int i=0;i<n;i++){
				dfs(i+1,(1ll<<i),w,r);
			}
			cout<<final<<' ';
		}
	}
}