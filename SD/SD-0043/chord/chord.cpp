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
ll a,b;
inline ll lcm(ll a,ll b){return a/__gcd(a,b)*b;}
inline void solve()
{
	read(a,b);if(a<b) swap(a,b);ll ans=lcm(a,b),x,k,p;
	for(ll i=1;i*i<=(a-b);++i) if((a-b)%i==0)
	{
		p=i,k=((b-1)/p+1)*p,x=k-b,x>=0?ckmn(ans,lcm(a+x,b+x)):1,
		p=(a-b)/i,k=((b-1)/p+1)*p,x=k-b,x>=0?ckmn(ans,lcm(a+x,b+x)):1;
	}
	wr(ans),pr;
}
/*
0 1
900000001 999999991
*/
bool ED;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,T;read(c,T);while(T--) solve(); 
	cerr << "Time: " << (double)clock()/CLOCKS_PER_SEC << "s\n";
	cerr << "Memory: " << abs(&ST - &ED) / 1024.0 / 1024.0 << "MB\n";
	return 0;
}

