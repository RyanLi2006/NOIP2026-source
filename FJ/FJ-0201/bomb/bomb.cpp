#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 1e9;
const ll N = 1e5+10;
ll c,T,n,Q,a[N],b[N],vis[N],co[N],num,ans[N],cnt,out=INF;
vector < ll > G[N];
map < pair < pair < ll,ll >,pair < ll,ll > >,ll > mp;
map < ll,ll > mp2;
void dfs2(ll u,ll fa){
	co[u] = num;
	for(ll i=0;i<G[u].size();i++){
		ll v = G[u][i];
		if(v==fa) continue;
		//我们搁置这些被滚木的点 
		if(vis[v]) continue;
		dfs2(v,u);
	}
	return ;
}
ll dfs3(ll u,ll fa){
	//先考察他们儿子当中 威力的最大值和次大值
	ll cntson=0,mx1=-INF,mx2=-INF;
	for(ll i=0;i<G[u].size();i++){
		ll v = G[u][i];
		if(v==fa) continue;
		if(vis[v]) continue;
		ll x = dfs3(v,u);
		cntson++;
		if(x>=mx1){
			mx2 = mx1;
			mx1 = x;
		}
		else if(x>=mx2){
			mx2 = x;
		}
	} 
	//考察当前点的贡献 
	ll ret = 0;
	if(cntson==0){
		ret = min(a[u],b[u]);	
	}
	else if(cntson==1){
		ret = min(a[u]+mx1,b[u]);
	}
	else{
		ret = min(a[u]+mx1+mx2,b[u]);
	}
	cnt = max(cnt,ret);
	return ret;
}
void solve2(){
	num = 0;
	for(ll i=1;i<=n;i++){
		ans[i] = INF;
		co[i] = 0;
	}
	//找出所有的连通块 
	for(ll i=1;i<=n;i++){
		//考察一个还或者的点 
		if(!vis[i]){
			if(!co[i]){
				num++;
				dfs2(i,0); 
			}
		}
	}
	//然后逐个统计这些连通块们的贡献
	for(ll i=1;i<=n;i++){
		if(!vis[i]){
			cnt = 0;
			dfs3(i,0);
			ans[co[i]] = min(ans[co[i]],cnt);
		}
	} 
	ll tmp = 0;
//	cout<<num<<":";
	for(ll i=1;i<=num;i++){
		tmp = max(tmp,ans[i]);
	}
//	cout<<tmp<<'\n';
	out = min(out,tmp);
//	if(tmp==-INF){
//		for(ll i=1;i<=n;i++){
//			cout<<vis[i]<<" ";
//		}
//		cout<<endl;
//	}
//	cout<<out<<"!\n";
	return ;
}
void dfs(ll u,ll w,ll r){ 
//	cout<<u<<" "<<w<<" "<<r<<'\n';
	vis[u]++;
	//先考察一下目前的状态 
	ll tmp = 0,lst = u;
	for(ll i=1;i<=n;i++){
		tmp = tmp*2+(vis[i]>0);
	}
	//这个状态之前已经到过了 滚木 
	if(mp.count({{tmp,lst},{w,r}})) return ;
	mp[{{tmp,lst},{w,r}}] = 1;
	
	//当前状态没有被到达过 
	if(!mp2.count(tmp)){
//		cout<<"!!!!!!!\n";
//		cout<<w<<" "<<r<<'\n';
//		for(ll i=1;i<=n;i++){
//			cout<<vis[i]<<" ";
//		}
//		cout<<'\n';
		mp2[tmp] = 1;
		//开始计算这种局面下的贡献 
		solve2();
	}
	//不适用传送 
	if(w>=1){
		for(ll i=0;i<G[u].size();i++){
			ll v = G[u][i];
			dfs(v,w-1,r);
		}
	}
	
	if(r>=1){
		//使用传送
		for(ll i=1;i<=n;i++){
			//传送到一个到达过的位置 
			if(vis[i]&&i!=u){
//				cout<<u<<" "<<i<<"?\n";
				dfs(i,w,r-1);
			}
		} 
	}
	
	vis[u]--;
	return ;
}
void solve(){
	cin>>n>>Q;
	for(ll i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(ll i=1,x,y;i<=n-1;i++){
		cin>>x>>y;
		G[x].push_back(y);
		G[y].push_back(x);
	}
	while(Q--){
		ll w,r;
		cin>>w>>r;
		//我们枚举七点 
		for(ll i=1;i<=n;i++){
			dfs(i,w,r);
		}
		cout<<out<<'\n';
		out = INF;
		for(ll i=1;i<=n;i++){
			vis[i] = 0;
		}
		mp.clear();
		mp2.clear();
	} 
	return ;
}
void init(){
	for(int i=1;i<=n;i++){
		a[i] = 0;
		G[i].clear();
		vis[i] = 0;
		mp.clear();
		mp2.clear();
	}
	return ;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
		init();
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
4 1
4 0
4 2
0 0 
*/
/*
可以完成的操作
1.wj此的移动 选自一个相邻位置 把他标记为黑
2.rj此移动到之前任意一个黑点位置

选择一个炸弹点
使得他有且仅有一条出边
或者没有这样的出边
满足 对面的点时白色炸炸点
然后 从他开始点亮周围的点
按照把a1+最大值+次大值,bi去min的方式计算贡献
然后全部累加作为威力

求最小值

容易发现 我们枚举最后留下来的位置
这样额可以计算贡献
然后再加上模拟方案
就是嘴唇的暴力
美分 

烧烤暴力
1.移动产生的拆弹结果定然时一个连通块
  所以说可能的状态数定然时<<2^n 也就是说可以力气大枚举这个状态时什么
2.然后就按照上面的方法以O(n^2)的量级计算时间
  也就是说 对于先找出每一个连通块
  然后对于每一个连通块枚举最后一个留下来的位置
  以他为跟模拟即可
 
*/ 
