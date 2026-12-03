#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5010;
const ll mod = 1e9+7;
ll c,T,n,a[N],ans,p,vis[N],d[N];
ll P=331,MOD=998244353,P2=233,MOD2=1000000007;
map < ll,ll > mp;
map < ll,ll > mp2;
ll qpow(ll x,ll y,ll z){
	ll ret = 1;
	x = x%z;
	while(y){
		if(y&1) ret = ret*x%z;
		x = x*x%z;
		y = y>>1;
	}
	return ret;
}
void dfs(ll x){
	//直接多出来这一种合法方案啊 
	if(x>n){
		//现在的d是一个合法序列
		//我们需要让对他去重
		//序列hash 
		ll tmp = 0;
		ll tmp2 = 0;
		for(ll i=1;i<=n;i++){
			tmp = (tmp*P%MOD+d[i])%MOD;
			tmp2 = (tmp2*P%MOD+d[i])%MOD; 
		}
		//有过的不要 
		if(mp.count(tmp)&&mp2.count(tmp2)) return ;
//		for(ll i=1;i<=n;i++){
//			cout<<d[i]<<" ";
//		}
//		cout<<'\n';
		mp[tmp] = 1;
		mp2[tmp2] = 1;
		//累计答案
		ll S = 0;
		for(ll i=1;i<=n;i++){
			S = (S+d[i])%(mod-1);
		} 
		//计算幂次
		ans = (ans+qpow(p,S,mod))%mod; 
		return ;
	}
	//然后 我们按照下面的规则填
	ll L=1,R=n;
	ll lst = 0;
	//我们寻找最后一个保留原位的数 
	for(ll i=1;i<x;i++){
		if(vis[i]==0) lst = i;
	} 
	//我们可以填的范围缩减 
	L = lst+1;
	for(ll i=lst+1;i<x;i++){
		//如果说这个位置需要用后面的东西填方
		//那么当前位置可以使用的范围就失去了[1,i] 
		if(d[i]>i&&d[i]>=x){
			L = i+1;
		}
	}
	//终于可以开始填东西了
	
//	if(d[1]==2&&vis[1]==1&&d[2]==2&&vis[1]==1){
//		cout<<L<<" "<<R<<'\n';
//	}
	//第一种时保留原样
	//当前位置可以保留 当且仅当前面没有一个位置使用了他来覆盖
	ll flag = 0;
	for(ll i=1;i<x;i++){
		if(d[i]>=x&&vis[i]){
			flag = 1;
		}
	} 
	if(!flag){
		vis[x] = 0;
		d[x] = a[x];
		dfs(x+1);
		d[x] = 0;
		vis[x] = 0;
	}
	
	//第二种时被覆盖
	for(ll i=L;i<=R;i++){
		vis[x] = 1;
		d[x] = i;
		dfs(x+1);
		d[x] = 0;
		vis[x] = 0;
	} 
	return ;
}
void solve(){
	cin>>n>>p;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	//我们开始填排列 
	dfs(1);
	cout<<ans<<'\n';
	return ;
}
void init(){
	for(ll i=0;i<=n+1;i++){
		vis[i] = 0;
		a[i] = 0;
		d[i] = 0;
	}
	ans = 0;
	p = 0;
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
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
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
/*
研究失败 只能暴力了
目前的思路卡在了怎么判定
有一些特征性的样例
比如说:
1 3 2
这个东西定然不会被染色

不会暴力的来了


i上填了一个大于i的数j
那么 [i+1,j]中不可以填<=i的数

然后可以用它来判定了
直接就是一个全排列级别的算法
不过用它可以剪纸一下

也就是说 我们考察天道了地i个数
然后我们记录
1.上一个保留原样的数lst
  那么i>lst
2.考察之前所有的lst之后的位置

确定当前位置可以填的数的范围
[L,R]
然后填一个 继续往下

应该是不会太坏的 
*/ 
