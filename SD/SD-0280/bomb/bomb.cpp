#include<bits/stdc++.h>
using namespace std;
inline long long rd(){
	long long f=1,x=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
inline void wt(long long x,int opt){
	char ch[85];
	int top=0;
	if(x<0)putchar('-'),x=-x;
	do{
		ch[++top]=x%10+'0';
		x/=10;
	}while(x);
	for(int i=top;i>=1;i--)putchar(ch[i]);
	if(opt==1)putchar(' ');
	if(opt==2)putchar('\n');
}
int c,t;
int n,q;
long long a[200005],b[200005];
int u,v;
vector<int>V[200005];
long long w,r;
int fa[25];
int findfa(int u){
	if(fa[u]==u)return u;
	return fa[u]=findfa(fa[u]);
}
void merge(int x,int y){
	x=findfa(x);y=findfa(y);
	if(x==y)return;
	fa[x]=y;
}
bool check(int msk,int u){//看看 msk 和 u 是不是一家的
	//思路是用并查集
	for(int i=1;i<=n;i++)fa[i]=i;
	for(int i=1;i<n;i++)for(auto to:V[i]){
		if((msk&(1<<(i-1)))&&(msk&(1<<(to-1))))merge(i,to);
	}
	vector<int>vv;vv.clear();
	for(int i=0;i<n;i++)if(msk&(1<<i))vv.push_back(i+1);
	for(int i=1;i<=n;i++)fa[i]=findfa(fa[i]);
	int siz=vv.size();
	for(int i=1;i<siz;i++)if(fa[vv[i]]!=fa[vv[i-1]])return 0;
	return 1;
}
bool vis[15];
int dep[15];
priority_queue<int>pq;
int dfn[55],tot;
void dfs1(int u,int fa){
	if(!vis[u])return;
	dfn[++tot]=u;
	bool leaf=1;
	dep[u]=dep[fa]+1;
	for(auto to:V[u]){
		if(to==fa)continue;
		if(vis[to])leaf=0,dfs1(to,u),dfn[++tot]=u; 
	}
	
}
bool checkk(int msk,int u){//算算最少的步数，能不能撑住 
	for(int i=1;i<=n;i++)vis[i]=0;
	for(int i=0;i<n;i++)if(msk&(1<<i))vis[i+1]=1;
	dep[0]=-1;tot=0;
	dfs1(u,0);
	int lst=0;
	for(int i=2;i<=tot;i++){
	//	if(msk==(1<<n)-1&&u==2)cout<<dfn[i]<<' ';
		if(dep[dfn[i]]-dep[dfn[i-1]]>=0){
			if(lst)pq.push(lst);//,cout<<lst<<' ';
			lst=0;
		}
		if(dep[dfn[i]]-dep[dfn[i-1]]==-1)lst++;
	}//cout<<endl;
	pq.push(lst);
//	cout<<"----------"<<endl;
	int sumedge=__builtin_popcount(msk);
	sumedge--;sumedge*=2;
	int rr=r+1;
//	cout<<sumedge<<"?"<<endl;
	while(!pq.empty()&&rr--)sumedge-=pq.top(),pq.pop();//我能传送那就传送呀
//	cout<<endl;
//	if(sumedge<=w)cout<<msk<<' '<<u<<' '<<sumedge<<endl;
	return (sumedge<=w); //那你判断一下撑得住吗对不对呀 
}
long long val[15],deg[15];
queue<int>qq;
long long maxx[15],maxc[15];
void init(){
	for(int i=1;i<=n;i++)V[i].clear();
}
void initt(){
	for(int i=1;i<=n;i++)vis[i]=0,dep[i]=0,maxx[i]=0,maxc[i]=0,val[i]=0,deg[i]=0,fa[i]=0;
	for(int i=1;i<=tot;i++)dfn[i]=0;tot=0;
	while(!pq.empty())pq.pop();while(!qq.empty())qq.pop();
}
bool viss[15];
long long getans(){
	for(int i=1;i<=n;i++)deg[i]=0,val[i]=a[i],maxx[i]=0,maxc[i]=0,viss[i]=0;
	for(int i=1;i<=n;i++){
		if(vis[i]==1)continue;
		for(auto to:V[i])if(to<i&&vis[to]==0)deg[to]++,deg[i]++;
	}
//	for(int i=1;i<=n;i++)cout<<deg[i]<<' ';cout<<endl;
	//类似于一个拓扑排序的样子
	for(int i=1;i<=n;i++)if(deg[i]==1)qq.push(i),viss[i]=1;
	while(!qq.empty()){
		int u=qq.front();qq.pop();
	//	cout<<u<<"->"<<val[u]<<endl;
		val[u]=min(b[u],a[u]+maxx[u]+maxc[u]);
		for(auto to:V[u]){
			if(vis[to]||viss[to])continue;
			deg[to]--;
			if(val[u]>maxx[to])maxc[to]=maxx[to],maxx[to]=val[u];
			else if(val[u]>maxc[to])maxc[to]=val[u];
			if(deg[to]==0)qq.push(to),viss[to]=1;
		}
	}
	long long ret=0;
	for(int i=1;i<=n;i++)if(vis[i]==0)ret=max(ret,val[i]);
	//cout<<ret<<endl;
	return ret;
}
void _8pts(){
	while(q--){
		w=rd();r=rd();
		long long ans=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=n;i++){//我从哪里开始走 
			for(int j=0;j<(1<<n);j++){
				initt();
				if(!(j&(1<<(i-1))))continue;//都不包含，我走啥呀
				if(!check(j,i))continue;//都不连通，我走啥呀
				bool okk=checkk(j,i);
				if(!okk)continue;//都撑不住，我走啥呀
		//		cout<<j<<' '<<i<<endl;
				ans=min(ans,getans());//给答案取个最小值 
				
				//局部清空 
			}
		}
		wt(ans,1);
	}
	
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=rd();t=rd();
	while(t--){
		n=rd();q=rd();
		for(int i=1;i<=n;i++)a[i]=rd(),b[i]=rd();
		for(int i=1;i<n;i++){
			u=rd();v=rd();
			V[u].push_back(v);
			V[v].push_back(u);
		}
		if(c<=2)_8pts();
		init();//大清空 
	}
}

/*
没想到，兜兜转转，折回五年，我还是写不出第三题的正确推法，打不出第四题最低一档的暴力分。
在路上，陪着自己，也陪着别人跑了整整五年，我还是没能等来自己的第六个春天。
这一年或许没人知道我经历了什么，看着去年的自己残篇的游记，字里行间，还带着一丝未干的湿润。
我真的不知道如何去拥抱五年前的自己，他此时一定很憧憬，向着这边看过来，盼望我绝地反杀。 
最后一场 NOIP，站在这里 ，对去年的我来说，就是不可能的奇迹，也有三五好友从幼时便相识，走走停停陪着我到了终章，成为跨越我半个青春的定位星系。
想到这，我应该释怀吧……
可还是……对不起，Garry，不，对不起，Summer。
结束了……再见了…… 
luogu uid 531967  away from OI. 
*/
