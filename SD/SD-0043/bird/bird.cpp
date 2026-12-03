#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3f
#define inf 0x3f3f3f3f
#define pr putchar('\n')
#define pp putchar(' ')
#define fi first
#define se second
#define lbd lower_bound
#define ubd upper_bound
#define bct __builtin_popcount
#define mk make_pair
#define pb push_back
#define IT iterator
#define fo(a,i,b) for(ll i=(a);i<=(b);++i)
#define Fo(a,i,b) for(ll i=(a);i>=(b);--i)
#define pii pair<ll,ll>
#define tri tuple<ll,ll,ll>
#define gt(k,x) (get<k>(x))
#define gb(x,k) (((x)>>k)&1)
#define mem(a,b) memset(a,b,sizeof(a))
#define lowbit(x) (((x)&(-(x))))
#define all(x) x.begin(),x.end()
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
using namespace std;
bool ST;

typedef int i32;
typedef unsigned int u32;
typedef long long i64;
typedef unsigned long long u64;
typedef unsigned long long ull;
typedef __int128 i128;
typedef double db;

//typedef int ll;
typedef long long ll;
//typedef __int128 ll;

//#define getchar getchar_unlocked
//#define putchar putchar_unlocked

const ll mod=1e9+7;
template <class T> inline bool ckmn(T &x,T y){return x>y?x=y,1:0;}
template <class T> inline bool ckmx(T &x,T y){return x<y?x=y,1:0;}
template <class T> inline void _A(T &x,T y){x=(x+y>=mod?x+y-mod:x+y);}
template <class T> inline void _M(T &x,T y){x=1ll*x*y%mod;}
template <class T> inline T A_(T x,T y){return (x+y>=mod?x+y-mod:x+y);}
template <class T> inline T M_(T x,T y){return 1ll*x*y%mod;}
template <class T> inline void read(T &s)
{
	s=0;int t=1;char ch=getchar();while(!isdigit(ch)){if(ch=='-') t=-1;ch=getchar();}
	while(isdigit(ch)) s=(s<<3)+(s<<1)+(ch^48),ch=getchar();s*=t;return;
}
template <class T> inline void wr(T x)
{
	if(x<0) putchar('-'),x=-x;int buf[22],top=0;while(x) buf[++top]=x%10,x/=10;
	if(!top) buf[++top]=0;while(top) putchar(buf[top--]^'0');return;
}
template <class T,class ...A> inline void read(T &x,A &...a){read(x),read(a...);}
template <class T,class ...A> inline bool ckmn(T &x,T y,A ...a){return ckmn(x,y)|ckmn(x,a...);}
template <class T,class ...A> inline bool ckmx(T &x,T y,A ...a){return ckmx(x,y)|ckmx(x,a...);}
template <class T,class ...A> inline void _A(T &x,T y,A ...a){_A(x,y),_A(x,a...);}
template <class T,class ...A> inline void _M(T &x,T y,A ...a){_M(x,y),_M(x,a...);}
template <class T,class ...A> inline T A_(T x,T y,A ...a){return A_(A_(x,y),a...);}
template <class T,class ...A> inline T M_(T x,T y,A ...a){return M_(M_(x,y),a...);}

template <class ...T> inline void deb_(int LINE,const T &...v){cerr << "LINE " << LINE << " =";int _[]={0,(cerr << ' ' << v,0)...};cerr << '\n';}
#define deb(...) deb_(__LINE__,__VA_ARGS__)

const ll N_=1e6+5;ll Pre[N_],Inv[N_];
inline ll qpow(ll a,ll b){return !b?1ll:M_(qpow(M_(a,a),b>>1),(b&1)?a:1);}
inline ll C(ll n,ll m){return n<0||m<0||n<m?0:M_(Pre[n],Inv[m],Inv[n-m]);}
inline void InitC(ll n){Pre[0]=1;fo(1,i,n) Pre[i]=M_(Pre[i-1],i);Inv[n]=qpow(Pre[n],mod-2);Fo(n-1,i,1) Inv[i]=M_(Inv[i+1],i+1);Inv[0]=1;}

const ll N=1e6+5,M=1e5+5;
ll c,n,p,a[N],pre[N];
namespace sub1
{
	map<vector<ll>,ll> mp;ll ans;
	inline void dfs(vector<ll> vec)
	{
		if(mp.count(vec)) return;mp[vec]=1;
		ll s=0;for(ll i:vec) s+=i;_A(ans,qpow(p,s));
		fo(1,i,n) fo(i,j,n) fo(i,k,j)
		{
			auto _vec=vec;
			fo(i,p,j) _vec[p]=k;
			dfs(_vec);
		}
	}
	inline void solve()
	{
		vector<ll> vec(1,0);fo(1,i,n) vec.pb(a[i]);
		dfs(vec),wr(ans),pr,ans=0;
	} 
}
namespace subB
{
	ll f[5005][5005],dp[N],g[N];
	inline void solve()
	{
		dp[0]=1;fo(1,len,n)
		{
			fo(0,i,len+1) fo(0,j,2) f[i][j]=0;f[1][1]=1,f[1][2]=len-1;
			fo(2,i,len) fo(0,j,2) if(f[i-1][j])
			{
				if(j!=2) _A(f[i][0],M_(f[i-1][j],A_(pre[i-1],mod-pre[0])));
				_A(f[i][1],M_(f[i-1][j],A_(pre[i],mod-pre[i-1])));
				_A(f[i][2],M_(f[i-1][j],A_(pre[len],mod-pre[i])));
			}dp[len]=A_(f[len][0],f[len][1],f[len][2]);
		}g[0]=1;fo(0,i,n) fo(0,j,n-1) 
			if(i+j+1<=n) _A(g[i+j+1],M_(g[i],dp[j],qpow(p,j*i)));
		ll _ans=0;fo(0,i,n) _A(_ans,M_(g[i],dp[n-i],qpow(p,(n-i)*i)));wr(_ans),pr;
		fo(0,i,n+1) dp[i]=g[i]=0;fo(0,i,n+1) fo(0,j,2) f[i][j]=0;
	}
//	ll f[5005][5005];
//	inline void solve()
//	{
//		f[1][1]=1,f[1][0]=1;fo(1,i,n) fo(0,j,i-1)
//		{
//			deb(i,j,f[i-1][j]),
//			_A(f[i][j],M_(f[i-1][j],A_(pre[i],mod-pre[j]))),
//			_A(f[i][i],M_(f[i-1][j],A_(pre[n],mod-pre[i]))),
//			_A(f[i][j],M_(f[i-1][j],A_(pre[i],mod-pre[i-1]))),
//			_A(f[i][j],f[i-1][j]);
//		}ll ans=0;fo(0,i,n) _A(ans,f[n][i]);wr(ans),pr;
//		fo(0,i,n+1) fo(0,j,n+1) f[i][j]=0;
//	} 
}
inline void solve()
{
	read(n,p);fo(1,i,n) read(a[i]);fo(0,i,n) pre[i]=qpow(p,i),_A(pre[i],pre[i-1]);
	if(n<=6) return sub1::solve(),void();
//	if(n<=16) return sub2::solve(),void();
	if(c==4||c==5||c==10||c==12||c==13||c==20||c==21) 
		return subB::solve(),void();
}
/*
11:00 开 T3，T2 调了一百万年，那咋办，输麻了

没有操作顺序的限制，那这个条件很松啊，考虑合法最终的序列的充要条件吧

打个表看看 

所以，限制是，两个 0 中间需要看作一个段，其内变化的数不能超过两个 0 的范围

然后记 b_i 和 i 的关系分别为 <=>，那么唯一的限制是不能有 ><

所以 B 性质直接分个段就做完了！ 

不对，不是相邻，必须要不能包含

难啊，我好像要死了，再见了大家。 

妈的，n<=16 怎么做，B 性质怎么做，这个条件太难了啊，这个 D 怎么一点都不会

最后两小时得 8 分是什么 

再见，我所热爱的

Wei_Han AFOed on 2026.11.28 

0 1
3 1
0 0 0

0 0 0
0 0 3
0 2 0
0 2 2
0 2 3
0 3 3
1 0 0
1 0 3
1 1 0
1 1 1
1 1 2
1 1 3
1 2 0
1 2 1
1 2 2
1 2 3
1 3 3
2 2 0
2 2 1
2 2 2
2 2 3
2 3 3
3 2 2
3 2 3
3 3 3

1 1 1
1 1 2
1 2 1
1 2 2
2 2 1
2 2 2
3 2 1
3 2 2
*/
bool ED;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll T;read(c,T);while(T--) solve();
	cerr << "Time: " << (double)clock()/CLOCKS_PER_SEC << "s\n";
	cerr << "Memory: " << abs(&ST - &ED) / 1024.0 / 1024.0 << "MB\n";
	return 0;
}

