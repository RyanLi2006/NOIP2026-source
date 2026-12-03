/*
注意到最后一定是一个连通块被删掉了。
可以将机器人的位置设为根，然后就是根底下删除儿子的问题了。 
至多有一个尚未引爆很诡异啊。
二分是可以的吗？ 
删完之后形成了森林，只能从叶子开始爆。
每个子树是可以预处理的吧？ 
可以枚举每个点选不选然后O(2^n)好像没法乱做。 
A性质是链，删除的一定是区间，然后判断区间？最多有w_i个点。 
C性质不能跳，是不是可以枚举2^n和最后一个点。
因为不在最后一点到链上的必有一来一回。然后就是O(n^2*2^n)的东西，能得0pt :( 
然后先跳一下。 
不太会。0pt 
*/
#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;
const ll N=2e5+5;
ll C,T,n,q,a[N],b[N];
vector<ll>to[N];
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;++i)to[i].clear();
	for(ll i=1;i<=n;++i)cin>>a[i]>>b[i];
	for(ll i=1;i<n;++i){
		ll u,v;
		cin>>u>>v;
		to[u].push_back(v);
		to[v].push_back(u);
	}
	for(ll i=1;i<=q;++i){
		ll w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--)solve();
	return 0;
} 
