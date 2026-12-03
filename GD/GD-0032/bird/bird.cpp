#include <bits/stdc++.h>
#define pb push_back
#define fi first
#define se second
using namespace std; bool MEM;
using ll=long long; using ld=long double;
using pii=pair<int,int>; using pll=pair<ll,ll>;
const int I=1e9;
const ll J=1e18,N=5007,P=1e9+7;
ll qp(ll x,ll y=P-2) { return y?(y&1?x:1)*qp(x*x%P,y>>1)%P:1; }
ll type,n,u,a[N],pw[N],sm[N];
set<vector<ll>> mp;
void dfs(vector<ll> &v) {
	mp.insert(v);
	vector<ll> v1=v;
	for (ll l=1;l<=n;l++) for (ll r=l;r<=n;r++) for (ll x=l;x<=r;x++) {
		for (ll i=l;i<=r;i++) v1[i-1]=x;
		if (!mp.count(v1)) dfs(v1);
		v1=v;
	}
}
void baoli() {
	vector<ll> v; mp.clear();
	for (ll i=1;i<=n;i++) v.pb(a[i]);
	dfs(v);
	ll ans=0;
	for (vector<ll> v:mp) {
//		for (ll i:v) printf("%lld ",i); printf("\n");
		ll ret=0;
		for (ll i:v) ret+=i;
		(ans+=qp(u,ret))%=P;
	}
	cout<<ans<<"\n";
}
ll c[N],anss=0;
void dfs1(ll p) {
	if (p>n) {
		for (ll l=1,r;l<=n;l=r+1) {
			for (r=l;r<n&&!!c[r+1]==!!c[r];r++);
			if (!c[l]) continue;
			for (ll i=l;i<=r;i++) {
				if (c[i]<l||c[i]>r) return;
				for (ll j=i+1;j<=r;j++) if (c[i]>=j&&c[j]<=i) return;
			}
		}
//		for (ll i=1;i<=n;i++) printf(" %lld",c[i]); printf("\n"); 
		ll ret=1;
		for (ll i=1;i<=n;i++) for (ll j=1;j<=c[i];j++) (ret*=u)%=P;
		(anss+=ret)%=P;
		return;
	}
	for (ll i=0;i<=n;i++) c[p]=i,dfs1(p+1);
}
ll dp[N],dd[N][N],pd[N];
void solve1() {
//	dfs1(1);
//	cout<<"   "<<anss<<"\n";
	memset(dp,0,sizeof(dp)),memset(pd,0,sizeof(pd)),memset(dd,0,sizeof(dd));
	for (ll s=1;s<=n;s++) {
		for (ll i=1;i<=s;i++) {
			ll ret=pw[i];
			for (ll j=i+1;j<=s;j++) (ret*=sm[j-1]+P-sm[i-1])%=P;
			for (ll j=i-1;j>=1;j--) (ret*=sm[i]+P-sm[j])%=P;
			(pd[i]+=ret)%=P;
		}
	}
	for (ll l=1;l<=n;l++) for (ll r=l;r<=n;r++) {
		ll res=0;
		for (ll i=l;i<=r;i++) {
			ll ret=pw[i];
			for (ll j=i+1;j<=r;j++) (ret*=sm[j-1]+P-sm[i-1])%=P;
			for (ll j=i-1;j>=l;j--) (ret*=sm[i]+P-sm[j])%=P;
			(res+=ret)%=P;
		}
		(dp[r]+=dp[l-1]*res)%=P;
	}
	cout<<dp[n]<<"\n";
}
void mian() {
	scanf("%lld%lld",&n,&u);
//	n=4,u=2;
	pw[0]=sm[0]=1; for (ll i=1;i<=n;i++) pw[i]=pw[i-1]*u%P,sm[i]=(sm[i-1]+pw[i])%P;
	bool flga=1,flgb=1;
	for (ll i=1;i<=n;i++) scanf("%lld",&a[i]),flga&=a[i]==i,flgb&=a[i]==0;
	if (n<=6) return baoli();
	if (flga) return solve1();
	cout<<"0\n";
}
bool ORY; int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll t; for (scanf("%lld%lld",&type,&t);t--;)
	mian();
	cerr<<"\n"<<abs(&MEM-&ORY)/1048576<<"MB";
	return 0;
}
/*
每次可以选一个 [l,r] 和 x in [l,r] 并把 a_{l~r} 全部改为 x
对于所有可得到的序列，求 p^{sum a_i} 之和。
换句话说就是要求 sum a_i = ? 的序列个数
吗？为什么非要问 p^{sum a_i} 这种东西。是不是有组合意义。
n<=5000

考虑最终的序列
考虑其每个连续段。可以分为合法和不合法的两种。
合法表示这个连续段位置包含了它的值，可以最后再盖上去
不合法的是不包含它的值的，说明一定是后面加盖上去的。

应该只要不存在两个不合法段 l1,r1<l2,r2，v1>=l2 且 v2<=l1 就可以了
换句话说，充要条件是，最终的 b 不存在 i<j 使 b_i>=j 且 b_j<=i 
这看起来是一个很好的刻画。检验一下正确性。
诶。初始的 a_i 怎么办
对哦。有点小问题。想想。
很恶心的问题是这个初始的 a_i 没有限制，但是我们后续的操作有，所以很难区分开来。 
对于 a_i!=0 且 b_i=a_i 的位置，有一种可能是，我们全程就没有动过它 
这个时候它不一定要计入不合法的那个刻画。
但是如果它是全程没有动过的位，它也带来了一个限制是，不能有 (j,b_j) 跨过它

#B
b 不存在 i<j,b_i!=0,b_j!=0，b_i>=j,b_j<=i
欸不对。这些 i,j 只在不合法的段内生效。

那现在感觉有点难以做了。刻画到底是什么？
从 A/B 性质开始吧。
先做 B 性质。
对于每个 0 位隔开的连续段，必须有 b_i in [l,r] 且不存在 i<j,b_i>=j,b_j<=i
如果是 A 性质就不能有 0

这个东西看起来有一定的前途。

如果看成逐个确定 b_i 的过程，每次放下来的 (i<b_i)，限制了 [i,b_i] 的所有 b_j 都要 >=i
好像不是特别好做 


对于原问题，其实就相当于是，你可以把一些 a_i!=0 假装是 0（没有任何操作盖到它）
但这会导致算重，因为就算有操作盖到这个 a_i 它还是可能没有变
可能需要动用容斥。
*/
