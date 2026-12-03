#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define gc getchar_unlocked

int read(){
	int x=0,v=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-')v=-1;
		ch=gc();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+(ch-'0');
		ch=gc();
	}
	return x*v;
}

const int N=5010,MOD=1e9+7;
int c,t;
int n,q;
struct Bomb{
	int a,b;
}bo[N];

vector <int> tree[N];
bool vis[N],have[N],boed[N];

bool cmp(int a,int b){
	return bo[a].a>bo[b].a;
}

int force[N],in[N],in2[N];
bool cmp2(int a,int b){
	return force[a]>force[b];
}
int topo(){
	memset(boed,0,sizeof(boed));
	memcpy(in2,in,sizeof(in));
	for(int i=1;i<=n;i++){
		force[i]=bo[i].a;
	}
	queue <int> q;
	int ans=0;
	for(int i=1;i<=n;i++){
		if(in2[i]==1)q.push(i);
	}
	while(!q.empty()){
		int x=q.front();q.pop();
		//cout<<x<<' '<<have[x]<<' '<<boed[x]<<endl;
		if(!have[x]||boed[x])continue;
		//cout<<x<<endl;
		int cnt=0,add=0;
		sort(tree[x].begin(),tree[x].end(),cmp2);
		for(int y:tree[x]){
			if(boed[y]&&cnt<2){
				cnt++,add+=force[y];
			}
			else if(have[y]&&!boed[y]){
				in2[y]--;
				if(in2[y]==1)q.push(y);
			}
		}
		force[x]=min(force[x]+add,bo[x].b);
		ans+=force[x];
		boed[x]=1;
	}
	//for(int i=1;i<=n;i++)cout<<force[i]<<' ';
	//cout<<'\n';
	return ans;
}
/*
set <int> s;
void dfs(int x,int fa,int ww,int rr){
	if(vis[x])return;
	vis[x]=1;
	have[x]=0;
	
	if(ww>0){
		for(int y:tree[x]){
			if(!vis[
		}
	}
	else{
	}
	if(rr>0){
	}
	vis[x]=0;
	have[x]=1;
}
*/
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			bo[i].a=read(),bo[i].b=read();
			in[i]=0;
		}
		for(int i=1;i<n;i++){
			int u=read(),v=read();
			tree[u].push_back(v);
			tree[v].push_back(u);
			in[u]++,in[v]++;
		}
		/*
		for(int i=1;i<=n;i++){
			sort(tree[i].begin(),tree[i].end(),cmp);
		}*/
		while(q--){
			memset(vis,0,sizeof(vis));
			memset(have,1,sizeof(have));
			int w=read(),r=read();
			cout<<topo()<<endl;
		}
	}
	return 0;
}


