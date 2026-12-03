#include<bits/stdc++.h>
#define int long long
#define ciallo continue
using namespace std;
inline int read(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-') f*=-1;
		c=getchar();
	}while(isdigit(c)){
		x=x*10+c-48;
		c=getchar();
	}
	return f*x;
}
inline void write(int a){
	if(a<0){
		putchar('-');
		a*=-1;
	}
	if(a>9) write(a/10);
	putchar(48+a%10);
	return;
}
const int N=2e5+10;
int c,t,n,q,w,r,ans;
struct node{
	int a,b,c,id;
}ab[N];
vector<int> e[N];
bool vis[N];
inline void dfs(int u,int rest_w,int rest_r){
	if(rest_w==0&&rest_r==0){
		for(int i=1;i<=n;i++){
			if(vis[i]) ciallo;
			int max1=0,max2=0;
			for(int j:e[i]){
				if(vis[j]) ciallo;
				if(ab[j].a>max1){
					max2=max1;
					max1=ab[j].a;
				}else if(ab[j].a>max2){
					max2=ab[j].a;
				}
			}
			ab[i].c=min(ab[i].b,ab[i].a+max1+max2);
			ans=max(ans,ab[i].c);
		}
		return;
	}
	vis[u]=true;
	for(int v:e[u]){
		if(!vis[v]&&rest_w>0){
			dfs(v,rest_w-1,rest_r);
		}
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]&&rest_r>0) dfs(i,rest_w,rest_r-1);
	}
	vis[u]=false;
	return;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		n=read();
		q=read();
		for(int i=1;i<=n;i++){
			ab[i].a=read();
			ab[i].b=read();
			ab[i].id=i;
		}
		for(int i=1,u,v;i<n;i++){
			u=read();
			v=read();
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			ans=0;
			w=read();
			r=read();
			for(int i=1;i<=n;i++) dfs(1,w,r);
			write(ans);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
