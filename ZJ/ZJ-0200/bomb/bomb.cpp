#include<bits/stdc++.h>
#define int long long

const int N=2e5+10;



using namespace std;

int c;

int T;

int n,q;

int a[N],b[N];

int tot,lnk[N];

struct edge{
	int to,nxt;
}e[N<<1];

inline int read(){
	int ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')ret=ret*10+(ch&15),ch=getchar();
	return ret*f;
}

void add_e(int x,int y){
	e[++tot]=(edge){y,lnk[x]};
	lnk[x]=tot;
}

int f[N],F[N];

void _solve_A(){
	for(int i=2;i<=n;i++)f[i]=min(b[i],a[i]+a[i-1]);
	for(int i=n-1;i>=1;i--)F[i]=min(b[i],a[i]+a[i+1]);
	for(int i=2;i<=n;i++)f[i]+=f[i-1];
	for(int i=n-1;i>=1;i--)F[i]+=F[i+1];
	while(q--){
		int w=read(),r=read();
		w=min(n,w+1);
		printf("%lld",min(f[n]-f[w+1]+a[w],F[1]-F[n-w-1]+a[n-w]));
		if(q)printf(" ");
	}
	printf("\n");
}

void _solve(){
	n=read(),q=read();
	tot=0;
	for(int i=1;i<=n;i++)lnk[i]=0;
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
	for(int i=1;i<n;i++){
		int u=read(),v=read();
		add_e(u,v);
	}
	if(c==15||c==16){
		_solve_A();
		return;
	}
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),T=read();
	while(T--)_solve();
	return 0;
}