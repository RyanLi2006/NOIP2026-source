#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e5+5;
int c,T;
int a[maxn],b[maxn];
int n,q,x,y,w,r,ans[1000005];
vector<int> e[maxn];
bool vis[maxn];
void dfs(int u,int fa,int cnt){
	if(cnt==0){
		return ;
	}
	vis[u]=1;
	for(auto v:e[u]){
		if(vis[v]) continue;
		dfs(v,u,cnt-1);
	}
	return ;
}
inline int read(){
	int num=0,f=1;char ch;ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		num=num*10+(ch^48);ch=getchar();
	}
	return num*f;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read(),b[i]=read();e[i].clear();
		}
		for(int i=1;i<=n-1;i++){
			x=read(),y=read();
			e[x].push_back(y);
			e[y].push_back(x);
		}
		memset(ans,0x3f3f3f3f,sizeof(ans));
		for(int i=1;i<=q;i++){
			w=read(),r=read();
			for(int i=1;i<=n;i++){
				memset(vis,0,sizeof(vis));
				vis[i]=1;
				dfs(i,0,w);
				int sum=1e18;
				for(int j=1;j<=n;j++){
					if(vis[j]) continue;
					int cnt=0;
					int k=0,mx1=0,mx2=0;
					for(auto v:e[j]){
						if(vis[v]) continue;
						k++;
						if(a[v]>mx1) mx2=mx1,mx1=a[v];
						else if(a[v]>mx2) mx2=a[v];
					}
					if(k>=2){
						cnt=min(a[j]+mx1+mx2,b[j]);
					}
					else if(k==1){
						cnt=min(a[j]+mx1,b[j]);
					}
					else if(k==0){
						cnt=min(a[j],b[j]);
					}
					sum=min(sum,cnt);
				}
				ans[i]=min(ans[i],sum); 
			}
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<" ";
		cout<<'\n';
	}
	return 0;
}