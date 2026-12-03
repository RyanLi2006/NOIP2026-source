#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5+10;
ll nxt[N],pre[N],vis[N],ans[N];
ll x[N],a[N],n,Q;
ll c,T;
ll solve2(ll b,ll y,ll r){
	ll be = lower_bound(x+1,x+n+1,y)-x;
//	cout<<be<<":\n";
	//如果说开始面朝右边 那么滚木 
	if(be==n+1){
		return b;
	}
	//如果收开始无法走到攻击第一个人的位置 那么滚木 
	r = r-(x[be]-y);
	if(r<0){
		return b;
	} 
	//然后现在开始模拟
	ll op=0;//目前时向右走状态
	ll it=be;
	//如果说还有操作机会 
	while(r>=0){
		ll pr = pre[it];
		ll nx = nxt[it];
		//第一种情况 
		if(b>=a[it]){
			//获得攻击力 
			b += a[it];
//			cout<<":"<<it<<" "<<b<<" "<<r<<'\n';
			//删除这个点 
			nxt[pr] = nx;
			pre[nx] = pr;
		}
		//否则转向 
		else{
			//被反复打败 说明不可能在战胜了 
			if(vis[it]){
				break;
			}
			vis[it] = 1;
			op = op^1;
		}
		
		//这种情况 是正方先前进 
		if(op==0){
			//后面没有点了 
			if(nx==n+1){
				break;
			}
			//否则后面还有点 
			else{
				//花费这么多时间 
				r -= (x[nx]-x[it]);
				it = nx;
//				cout<<"!"<<r<<" "<<x[nx]<<" "<<x[it]<<'\n';
			}
		}
		//否则时往左走 
		else{
			//前面没有点了 
			if(pr==0){
				break; 
			}
			else{
				r -= (x[it]-x[pr]);
				it = pr;
			}
		}
	} 
	//然后这里初始化一下
	for(ll i=1;i<=n;i++){
		pre[i] = i-1;
		nxt[i] = i+1;
		vis[i] = 0;
	} 
	return b;
}
void solve(){
	cin>>n>>Q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++){
		cin>>x[i];
	}
	//预处理链表
	for(ll i=1;i<=n;i++){
		nxt[i] = i+1;
		pre[i] = i-1;
	} 
	for(ll i=1;i<=Q;i++){
		ll b,y,r;
		cin>>b>>y>>r;
		ans[i] = solve2(b,y,r);
	}
	cout<<ans[1];
	for(ll i=2;i<=Q;i++){
		cout<<" "<<ans[i];
	}
	cout<<'\n';
	return ;
}
void init(){
	for(ll i=0;i<=n+1;i++){
		pre[i] = 0;
		nxt[i] = 0;
		a[i] = 0;
		x[i] = 0;
	}
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
		init();
	}
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
/*
首先根据题意模拟肯定存在部分分 
使用链表进行模拟
每一次记录
1.方向 2.攻击力 3.剩余时间
然后依照这些进行模拟
容易注意到
1.对于卡在中间 及两侧都会失败的情况
  也就是说 之间被同一个人打败不止一次 
  那么就直接滚木了
2.每一个人都只会被打败一次

按照这个方式模拟 只有nQ的分数的

这个特殊性质C比较好做看起啦
因为容易发现 当他被第一次打败的时候 就要滚木了
所以说直接二分即可

这个特殊性质D直接根据前面的暴力模拟一边即可
 
*/
