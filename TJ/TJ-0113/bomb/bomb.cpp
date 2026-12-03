#include <cstdio>
#include <algorithm>

template <typename T> bool relax(T &a,const T &b){return a<b?a=b,true:false;}

const int MAXN=2e5+5,MAXQ=1e6+5;
int a[MAXN],b[MAXN],w[MAXQ],r[MAXQ];

int e,head[MAXN];
struct edge{int to,next;}E[MAXN<<1];
void add(int x,int y){E[++e]=(edge){y,head[x]};head[x]=e;}

int n,q;

bool f[MAXN];
int c[MAXN];
bool is[MAXN];

int ans;
void calc(){
	for(int i=1;i<=n;i++) is[i]=false;
	for(int i=1;i<=n;i++) c[i]=0;
	for(int x=1;x<=n;x++) for(int i=head[x];i;i=E[i].next){
		if(!f[E[i].to]) c[x]++;
	}
	for(int i=1;i<=n;i++) if(!f[i]&&c[i]<=1){
		int max1=-1,max2=-1;
		int cnt=0;
		for(int j=head[i];j;j=E[j].next){
			if(is[E[j].to]){
				cnt++;
				if(max1<w[E[j].to]) max2=max1,max1=a[E[j].to];
				else max2=std::max(max2,a[E[j].to]); 
			}
			c[E[j].to]--;
		}
		is[i]=true;
		if(cnt==0){
			relax(ans,std::min(a[i],b[i]));
		}else if(cnt==1){
			relax(ans,std::min(a[i]+max1,b[i]));
		}else{
			relax(ans,std::min(a[i]+max1+max2,b[i]));
		}
	}
}

void dfs(int x,int noww,int nowr){
	if(!noww) return;
	{
		f[x]=true;
		calc();
		f[x]=false;
	}
	for(int i=head[x];i;i=E[i].next) if(!f[E[i].to]){
		f[x]=true;
		dfs(E[i].to,noww-1,nowr);
		f[x]=false;
	}
	for(int i=1;i<=n;i++) if(nowr>0&&f[i]){
		f[x]=true;
		dfs(i,noww,nowr-1);
		f[x]=false;
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
		for(int i=1;i<n;i++){
			int x,y;
			scanf("%d%d",&x,&y);
			add(x,y),add(y,x);
		}
		for(int i=1;i<=q;i++) scanf("%d%d",&w[i],&r[i]);
		for(int j=1;j<=q;j++){
			ans=0;
			for(int i=1;i<=n;i++) dfs(i,w[j],r[j]);
			printf("%d%c",ans," \n"[j==q]);
		}
		for(int i=1;i<=n;i++) head[i]=0;
	}

	return 0;
}