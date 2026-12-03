#include<bits/stdc++.h>
using namespace std;
const long long maxn=200000,maxq=1000000;
int n,q;
struct Node{
	long long a,b;
}s[maxn+5];
struct Quest{
	long long w,r;
}quests[maxq+5];
vector<int> e[maxn+5];
long long a,b,ans=0ll;

long long dep[maxn+5],h;
void dfs1(int u,int fa){
	dep[u]=dep[fa]+1;
	for(int v:e[u]){
		if(v==fa){
			continue;
		}
		dfs1(v,u);
		
	}
}
long long top[maxn+5],sz[maxn+5],cnt=1;
void dfs2(int u,int fa){
	dep[u]=dep[fa]+1;
	for(int v:e[u]){
		if(v==fa){
			continue;
		}
		dfs2(v,u);
	}
}
void solve1(){
	dfs1(1,0);
	h=1;
	for(int i=1;i<=n;i++){
		if(dep[h]<dep[i]){
			h=i;
		}
	}
	dep[h]=1;
	top[h]=1;
	dfs2(h,0);
}


void solve(int c){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		ans=ans+s[i].a*(i%2)+s[i].b*(1-i%2);
	}
	for(int i=1;i<=n;i++){
		e[i].clear();
	}
	for(int i=1;i<=n-1;i++){
		int u,v;
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	for(int i=1;i<=q;i++){
		cin>>quests[i].w>>quests[i].r;
	}
//	if(c>=17&&c<=18){
//		solve1();
//		return ;
//	}
	for(int i=1;i<=q;i++){
		cout<<ans+quests[i].w*(i%2)+quests[i].r*(1-i%2)<<"\n";
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c=0,t=1;
	cin>>c>>t;
	while(t--){
		solve(c);
	}
	return 0;
}
//这键盘没力气