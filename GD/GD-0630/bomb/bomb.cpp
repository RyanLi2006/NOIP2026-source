#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+7;

void innput(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
}
inline int read(){
	int w=1,t=0;
	
	char c=getchar();
	
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=10*t+c-'0';
		c=getchar();
	}
	return w*t;
}

int c,t;
int n,q;
ll a[N],b[N];
int u,v,w,r;
vector<vector<int>> g;

ll ans[N*5];
ll res;
bool vis[N],vis2[N];
int cnt[N];
ll x[N];
int numb;

void dfs2(int dep,ll boom){
	if(dep==0){
		res=min(res,boom);
		return;
	}
	
	for(int i=1;i<=n;i++){
		if(!vis2[i]&&!vis[i]&&cnt[i]<=1){
			int max1=0,max2=0;
			for(auto v:g[i]){
				cnt[v]--;
				if(x[v]>=max1){
					max2=max1;
					max1=x[v];
				}else if(x[v]>=max2){
					max2=x[v];
				}
			}
			vis2[i]=true;
			x[i]=min(max1+max2+a[i],b[i]);
			dfs2(dep-1,max(boom,x[i]));
			vis2[i]=false;
			for(auto v:g[i]){
				cnt[v]++;
			}
		}
	}
	
}

void dfs1(int now,int w1,int r1){
	
	if(!vis[now])numb--; 
	vis[now]=true;
	if(w1==0&&r1==0){
		dfs2(0,0);
		vis[now]=false;
		return; 
	}
	
	for(auto v:g[now]){
		cnt[v]--;
	}
	
	//´«ËÍ
	if(r1){
		for(int i=1;i<=n;i++){
			if(vis[i]&&i!=now){
				dfs1(i,w1,r1-1);
			}
		}	
	}
	//ÒÆ¶¯ 
	if(w1){
		for(auto v:g[now]){
			dfs1(v,w1-1,r1);
		}
	}
		
	vis[now]=false;
	numb++;
}

int main(){
	
	innput();
	c=read();t=read();
	
	while(t--){
		n=read();q=read();
		g.resize(n+7);
		 
		res=LLONG_MAX;
		for(int i=1;i<=n;i++){
			a[i]=read();b[i]=read(); 
		} 
		for(int i=1;i<n;i++){
			u=read();v=read();
			g[u].push_back(v);
			g[v].push_back(u);
			cnt[u]++;
			cnt[v]++;
		}
		
		for(int rp=1;rp<=q;rp++){
			numb=n;
			res=LLONG_MAX;
			w=read();r=read();
			for(int i=1;i<=n;i++){
				dfs1(i,w,r);
			}
			ans[rp]=res;
		}
		for(int i=1;i<=q;i++){
			printf("%lld ",ans[i]); 
		}
		printf("\n");
	}
	
	return 0; 
} 
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/
