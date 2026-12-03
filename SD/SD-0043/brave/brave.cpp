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

const ll N=5e5+5,M=1e5+5;
ll n,q,a[N],x[N],st1[20][N],st2[20][N],pre[N],b,y,RR,tcase;
inline ll RMQ1(ll l,ll r){if(l>r) return 0;ll lg=__lg(r-l+1);return max(st1[lg][l],st1[lg][r-(1<<lg)+1]);}
inline ll RMQ2(ll l,ll r){if(l>r) return 0;ll lg=__lg(r-l+1);return max(st2[lg][l],st2[lg][r-(1<<lg)+1]);}
inline void solve()
{
	read(n,q);fo(1,i,n) read(a[i]);fo(1,i,n) read(x[i]);a[0]=INF,a[n+1]=INF;x[n+1]=1e9+1,x[0]=-1e9+1;
//	if(tcase==54)
//	{
//		cerr << n << ' ' << q << '\n';
//		fo(1,i,n) cerr << a[i] << ' ';cerr << '\n';
//		fo(1,i,n) cerr << x[i] << ' ';cerr << '\n';
//	}
	pre[0]=0;fo(1,i,n) pre[i]=pre[i-1]+a[i],st1[0][i]=a[i]-pre[i-1],st2[0][i]=a[i]+pre[i];
	fo(1,i,__lg(n)) fo(1,j,n-(1<<i)+1) 
		st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<i-1)]),
		st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<i-1)]);
	fo(1,i,q)
	{
		read(b,y,RR);
//		if(tcase==54) cerr << b << ' ' << y << ' ' << RR <<'\n';
//		deb(tcase,i);
		if(y>x[n]){wr(b),i!=q?pp,1:1;continue;}
		ll pos=lbd(x+1,x+1+n,y)-x,l,r,nw,sum=b,fx=1;
		if(y<x[1])
		{
			if(b<a[1]){wr(b),i!=q?pp,1:1;continue;}
			if(x[1]-y>RR){wr(b),i!=q?pp,1:1;continue;}
			l=r=1,fx=1,nw=x[1],sum+=a[1],RR-=x[1]-y;
		}
		else
		{
			if(b<a[pos]&&b<a[pos-1]){wr(b),i!=q?pp,1:1;continue;}
			if(x[pos]-y>RR){wr(b),i!=q?pp,1:1;continue;}
			if(b>=a[pos]) l=r=pos,fx=1,nw=x[pos],sum+=a[pos],RR-=x[pos]-y;
			else
			{
				RR-=x[pos]-y;if(x[pos]-x[pos-1]>RR){wr(b),i!=q?pp,1:1;continue;}
				l=r=pos-1,fx=0,RR-=x[pos]-x[pos-1],nw=x[pos-1],sum+=a[pos-1];
			}
		}
		ll fl=0;while(1)
		{
//			deb(l,r,fx,fl,nw,sum,RR);
			if(fl>=2) break;
			if(fx)
			{
				if(r==n) break;ll L=r,R=n;
//				deb(RMQ(r+1,n),sum);
				if(RMQ1(r+1,n)<=sum-pre[r])
				{
					if(x[n]-nw<=RR){sum+=pre[n]-pre[r];break;}
					else{ll _p=ubd(x+1,x+1+n,nw+RR)-x-1;sum+=max(0ll,pre[_p]-pre[r]);break;}
				}
				while(L<R)
				{
					ll mid=L+R+1>>1;
					if(RMQ1(r+1,mid)<=sum-pre[r]) L=mid;
					else R=mid-1;
				}
//				deb(L,R,l,r);
				if(L==r)
				{
					
					++fl;if(x[r+1]-nw>RR) break;
//					deb(111,fl);
					RR-=x[r+1]-nw,nw=x[r+1],fx=0;
					continue;
				}fl=0;
				
				if(x[L+1]-nw<=RR) RR-=x[L+1]-nw,sum+=pre[L]-pre[r],r=L,nw=x[L+1],fx=0;
				else{ll _p=ubd(x+1,x+1+n,nw+RR)-x-1;sum+=max(0ll,pre[_p]-pre[r]);break;}
			}
			else
			{
				if(l==1) break;ll L=1,R=l;
				if(RMQ2(1,l)<=sum+pre[l-1])
				{
//					deb(111);
					if(nw-x[1]<=RR){sum+=pre[l-1];break;}
					else{ll _p=lbd(x+1,x+1+n,nw-RR)-x;sum+=max(0ll,pre[l-1]-pre[_p-1]);break;}
				}
				while(L<R)
				{
					ll mid=L+R>>1;
//					deb(L,R,mid);
					if(RMQ2(mid,l-1)<=sum+pre[l-1]) R=mid;
					else L=mid+1;
				}
//				deb(L,R,l,r);
				if(L==l)
				{
					
					++fl;if(nw-x[l-1]>RR) break;
//					deb(222,fl);
					RR-=nw-x[l-1],nw=x[l-1],fx=1;
					continue;
				}fl=0;
				
				if(nw-x[L-1]<=RR) RR-=nw-x[L-1],sum+=pre[l-1]-pre[L-1],l=L,nw=x[L-1],fx=1;
				else{ll _p=lbd(x+1,x+1+n,nw-RR)-x;sum+=max(0ll,pre[l-1]-pre[_p-1]);break;}
			}
			
		}
//		deb(111);
		wr(sum),i!=q?pp,1:1;
//		if(sum==18&&i==q&&tcase<=1000) deb(tcase);
	}pr;
}
/*
0 1
6 1
13 30 7 24 4 19
-707134032 -707134029 -707134026 -707134023 -707134020 -707134017
6 -707134018 1000000000000000


*/
inline void cls(){fo(0,i,n+1) a[i]=x[i]=pre[i]=0;fo(0,i,__lg(n)) fo(0,j,n+1) st1[i][j]=st2[i][j]=0;n=q=b=y=RR=0;}
bool ED;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,T;read(c,T);while(T--) ++tcase,solve(),cls();
	
	cerr << "Time: " << (double)clock()/CLOCKS_PER_SEC << "s\n";
	cerr << "Memory: " << abs(&ST - &ED) / 1024.0 / 1024.0 << "MB\n";
	return 0;
}

