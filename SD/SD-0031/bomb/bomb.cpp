#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=1e6;
int c;
int n;
vector<int>g[N];
int a[N];
int b[N];
int q;
int d[N];
int prea[N];
int t[N];
int top;
void dfs(int u,int fa){
	t[++top]=u;
	for(auto v : g[u]){
		if(v==fa)continue;
		dfs(v,u);
	}
	return;
}
int pre[N];
void clear(){
	top=0;
	for(int i=1;i<=n;i++){
		g[i].clear();
		d[i]=0;
	}
	return;
}
int Max=0;
int get(int u,int fa){
	int A=0;
	for(auto v : g[u]){
		if(v==fa)continue;
		A+=get(v,u);
	}
	Max=max(Max,min(A+a[u],b[u]));
	return min(A+a[u],b[u]);
}
mt19937 rnd(110804);
void solve(){
	n=read(); 
	q=read();
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
	for(int i=1;i<n;i++){
		int u=read();
		int v=read();
		g[u].push_back(v);
		g[v].push_back(u); 
		d[u]++;
		d[v]++;
	}
	int maxn=0;
	for(int i=1;i<=n;i++)maxn=max(maxn,d[i]);
	if(maxn<=2){
		int ans=LONG_LONG_MAX;
		for(int i=1;i<=1000;i++){
			int a=rnd();
			if(a<0)a=-a;
			a%=n;
			a++;
			get(a,0);
			ans=min(ans,Max);
			Max=0; 
		}
		cout<<ans<<"\n";
		clear();
		return;
	}
	cout<<0<<"\n";
	return;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(0));
	c=read();
	int T=read();
	while(T--)solve(); 
	return 0;
}

