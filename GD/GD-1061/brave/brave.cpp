#include<bits/stdc++.h>
using namespace std;
#define int long long
#define i128 __int128_t
#define u128 __uint128_t
#define i32 signed
#define u32 unsigned
#define ll long long
#define ull u32 ll
#define i16 short
#define u16 u32 i16
#define fi first
#define se second
#define pii pair<int,int>
#define pll pair<ll,ll>
#ifdef int
#define inf (int)(1e18)
#define popc(x) __builtin_popcountll(x)
#define ctz(x) __builtin_ctzll(x)
#define clz(x) __builtin_clzll(x)
#else
#define inf (int)(1e9)
#define infl (ll)(1e18)
#define popc(x) __builtin_popcount(x)
#define ctz(x) __builtin_ctz(x)
#define clz(x) __builtin_clz(x)
#define popcl(x) __builtin_popcountll(x)
#define ctzl(x) __builtin_ctzll(x)
#define clzl(x) __builtin_clzll(x)
#endif
#define push emplace
#define pb emplace_back
#define pf emplace_front
#define ppb pop_back
#define ppf pop_front
#define db double
#define ldb long db
#define fileio(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)
const int N=5e5+10,mod=1e9+7;
int st1[25][N],st2[25][N];
int x[N],a[N],sa[N];
int n,q;
int q1(int l,int r)
{
	int p=__lg(r-l+1);
	return max(st1[p][l],st1[p][r-(1<<p)+1]);
}
int q2(int l,int r)
{
	int p=__lg(r-l+1);
	return max(st2[p][l],st2[p][r-(1<<p)+1]);
}
int find1(int pl,int x)//返回 st1 第一个 pl 之后大于等于 x 的
{
	int l=pl,r=n,ans=n+1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(q1(pl,mid)>=x) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
int find2(int pr,int x)//返回 st2 最后一个 pr 之前大于等于 x 的
{
	int l=1,r=pr,ans=0;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(q2(mid,pr)>=x) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	int ts=0;
	for(int i=1;i<=n;i++)
	{
		st1[0][i]=a[i]-ts;
		ts+=a[i];
	}
	ts=0;
	for(int i=n;i>=1;i--)
	{
		st2[0][i]=a[i]-ts;
		ts+=a[i];
	}
	for(int i=1;i<=19;i++) for(int j=1;j+(1<<i)-1<=n;j++)
	{
		st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
		st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
	}
	while(q--)
	{
		int b,y,t;
		cin>>b>>y>>t;
		int tl=lower_bound(x+1,x+n+1,y)-x;
		int l=tl,r=tl-1;
		int fl=l,fr=r;
		while(1)
		{
			int p=find1(r+1,1+b-sa[r]);
			if(x[p]-y>t)
			{
				int tp=lower_bound(x+1,x+n+1,y+t+1)-x-1;
				if(tp<=r) break;
				b+=sa[tp]-sa[r];
				r=max(r,tp);
				break;
			}
			b+=sa[p-1]-sa[r];
			r=max(r,p-1);
			t-=x[p]-y;
			y=x[p];
			p=find2(l-1,1+b-(sa[n]-sa[l-1]));
			if(y-x[p]>t)
			{
				int tp=lower_bound(x+1,x+n+1,y-t)-x;
				if(tp>=l) break;
				b+=sa[l-1]-sa[tp-1];
				l=min(l,tp);
				break;
			}
			b+=sa[l-1]-sa[p];
			l=min(l,p+1);
			t-=y-x[p];
			y=x[p];
			if(l==fl&&r==fr) break;
			fl=l,fr=r;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main()
{
	fileio("brave");
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
下面是思考过程。

转头次数好像要么最大是 2\times\logV 要么是无限？

因为你打不过才会转头，如果你转回来可以打过那你就两次转头至少翻倍了，如果转回来还打不过那你就被卡住了。

问题在于找到我需要在哪里转头。

差分？

其实不准确来着。

假设我往后走，我对于每个点，对它的后缀减去当前位置原本的值。

查询就是再加一个后缀减，然后找第一个大于 0 的位置。

其实还要后缀加来着因为已经在我后面的是没有影响的。

做完了？？？2log？？？

手模一下样例试试。

不对，我似乎需要求前缀最后一个大于 0 来着？

哦其实我不需要线段树，我只需要 ST 表 + 二分即可。还是 1log 但是常数变大了。

好像样例是对的，直接开写！9:11 分。

过了。9:45 分。
*/