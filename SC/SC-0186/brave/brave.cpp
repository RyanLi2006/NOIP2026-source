/*
首先这个很明显是个离线，不会是莫队吧？
容易写出 O(qn) 的一个暴力算法，具体可以使用链表维护，可能有 30 分？
特殊性质 D 也可以这样做，期望到 40 pts
特殊性质 C 只要回头就不会再打架了，于是可以转化为寻找第一个打不过的点
这个点边权合并即可，暴力+性质期望 50 ？

哦，在两点之间不断的刷新的会炸，加个 vis 即可

额怎么能跑这么多大阳历

不好怎么全部炸了，只有暴力分了
没初值 C 性质拿下
*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair< int,int >
#define QWQ return 0;
#define QAQ return 

const int N=5e5+10;
const ll inf=1e18;

int c, n, q;
int vis[N];
ll a[N], x[N];

struct boom
{
	
	int L[N], R[N];
	
	inline void init()
	{
		for( int i=1;i<=n;i++ ) L[i]=i-1, R[i]=i+1;
		for( int i=1;i<=n;i++ ) vis[i]=0;
	}
	
	int cnt=0;
	
	inline ll clac( ll pos,ll atk,ll res,bool dir )
	{
		vis[pos]++;
		if( res < 0 || vis[pos] > n ) QAQ atk;
		if( dir )
		{
			if( atk >= a[pos] )
			{
				R[L[pos]]=R[pos]; L[R[pos]]=L[pos];	
				atk+=a[pos]; res-=x[R[pos]]-x[pos];
				QAQ clac( R[pos],atk,res,dir );
			}
			else
			{
				res-=x[pos]-x[L[pos]];
				QAQ clac( L[pos],atk,res,dir^1 );
			}
		}
		else
		{
			if( atk >= a[pos] )
			{
				R[L[pos]]=R[pos]; L[R[pos]]=L[pos];	
				atk+=a[pos]; res-=x[pos]-x[L[pos]];
				QAQ clac( L[pos],atk,res,dir );
			}
			else
			{
				res-=x[R[pos]]-x[pos];
				QAQ clac( R[pos],atk,res,dir^1 );
			}
		}
	}
	
	inline void sovel()
	{
		x[0]=-inf; x[n+1]=inf;
		ll b, y, r;
		for( int i=1;i<=q;i++ )
		{
			cin>>b>>y>>r;
			init();
			int p=lower_bound( x+1,x+n+1,y )-x;
			cout<<clac( p,b,r-( x[p]-y ),1 )<<" \n"[i==q];
		}
	}
	
}A;

struct TrickC
{
	
	ll suma[N];
	ll tree[N];
	
	inline int lowbit( int x )
	{ QAQ x&-x; }
	
	inline void add( int x,ll y )
	{ for( ;x<=n;x+=lowbit( x ) ) tree[x]=max( tree[x],y ); }
	
	inline ll query( int x )
	{
		ll ans=-inf;
		for ( ;x;x-=lowbit( x ) ) ans=max( ans,tree[x] );
		QAQ ans;
	}
	
	inline void sovel()
	{
		//就是寻找第一个点满足条件(suma[i-1]+atk<a[i])
		//那么我们可以差分一下，每个点都变成 a[i]-suma[i-1]，就变成了 a 至少需要多少才可以通过
		//就是寻找一个前缀全部小于等于 a ，这个树状数组+二分解决
		for( int i=1;i<=n;i++ ) suma[i]=suma[i-1]+a[i];
		for( int i=1;i<=n;i++ ) add( i,a[i]-suma[i-1] );
		ll b, y, r;
		x[n+1]=inf;
		for( int i=1;i<=q;i++ )
		{
			cin>>b>>y>>r;
			//假设一直走能到哪里
			int p=upper_bound( x+1,x+n+2,y+r )-x-1;
			int l=0, r=p;
			while( l < r )
			{
				int mid=l+r+1>>1;
				if( query( mid ) <= b ) l=mid;
				else                    r=mid-1;
			}
			cout<<b+suma[l]<<" \n"[i==q];
		}
	}
	
}B;

inline void sovel()
{
	cin>>n>>q;
	for( int i=1;i<=n;i++ ) cin>>a[i];
	for( int i=1;i<=n;i++ ) cin>>x[i];
		 if( 1  <= c && c <=  9 ) A.sovel();
	else if( 15 <= c && c <= 17 ) B.sovel();
	else                          A.sovel();
}

int main()
{
	freopen( "brave.in","r",stdin );
	freopen( "brave.out","w",stdout );
	ios::sync_with_stdio( false );
	cin.tie( nullptr ); cout.tie( nullptr );
	int t;
	for( cin>>c>>t;t;t-- ) sovel();
	QWQ;
}