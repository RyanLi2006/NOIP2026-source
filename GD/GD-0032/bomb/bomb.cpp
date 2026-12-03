#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std; bool MEM;
using ll=long long; using ld=long double;
using pii=pair<int,int>; using pll=pair<ll,ll>;
const int I=1e9;
const ll J=1e18,N=12;
ll n,q,a[N],b[N],dp[1ll<<N][N][N][N];
vector<ll> e[N];
ll dfs(ll s,ll x,ll y,ll p) {
	if (dp[s][x][y][p]<J) return dp[s][x][y][p];
	if (x==0&&y==0) ;
}
void mian() {
	scanf("%lld%lld",&n,&q);
	for (ll i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	for (ll i=1,x,y;i<n;i++) scanf("%lld%lld",&x,&y),e[x].pb(y),e[y].pb(x);
	memset(dp,20,sizeof(dp));
	for (ll x,y;q--;) {
		scanf("%lld%lld",&x,&y);
		for (ll i=1;i<=n;i++) dfs((1ll<<n)-1,x,y,i);
	}
}
bool ORY; int main() {
	freopen("bomb.in","r",stdin);
	freopen("bonb.out","w",stdout);
	int type,t; for (scanf("%d%d",&type,&t);t--;)
	mian();
	cerr<<"\n"<<abs(&MEM-&ORY)/1048576<<"MB";
	return 0;
}
/*
一棵树。什么题意啊。 
每个点有 a_i,b_i。你每次询问有 w 的移动次数和 r 的传送次数。要落到某个点上开始扫点。
你用这些次数扫出一个连通块之后，对于剩下的点，你要逐个剥掉叶子。
最小化剥叶子时的 max(c_u=min(a_i+x_1+x_2,b_i))。i 是 u 被剥掉的次序。 
其中 x_j 是 u 被剥掉之前已经被剥掉的邻点的 c_v 的最大的几个。
？？？？？？？？？？？？？？？？？ 
n<=2e5,q<=1e6。感觉极不可做啊。这是什么东西啊。
注意被扫掉的点也会占掉剥掉的次序。
 
*/
