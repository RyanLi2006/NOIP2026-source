/*
观察阳历后开始猜：要么是最初的数的 gcd ，要么就是加直到成为一个其中一个数
于是考虑计算一组最小的 x 的解使小的数 a 满足 (a+x)|(b+x)
那么这个好像只能枚举，先试一下正确性

从阳历上来看好像只需要保证是两倍就可以了？
那么式子就是 2(a+x)=b+x
x=b-2a，要是小于 0 就直接设置为 0 
OK猜错了，但是好像就是变成倍数是最优解
那么枚举倍数的的大小
y(a+x)=b+x，这个考虑找到一组 x 最小的解
那么就是 (y-1)x=a-yb，x=(a-yb)/(y-1)
就是 x=(a-b-(y-1)b)/(y-1)=(a-b)/(y-1)-b
那么只需要满足 y-1 是 a-b 的因数即可还要满足大于 b
这个算出来跑一个二分即可
复杂度是单次 O(\sqrt nlogn) 的，应该没有问题

哦哦，不是 (y-1) 大于 b 而是那依托大于b，那么我们枚举一个 O(\sqrt n) 也可以

还是错了，第 6 个大阳历有一个非倍数情况
但是根据数据点的给法这个应该就是枚举因子

从头开始写

(a+x)*(b+x)/__gcd(a+x,b+x)
哦我是傻逼，我们可以考虑枚举 __gcd(a+x,b+x)
由值域得到他们不会超过自己，那么枚举后看左边能否找到一组解
但是 gcd 是 O(n) 量级的，赌枚举 a-b 的倍数是合法的
就是求最小的 x 使得 (a+x)|g 且 (b+x)|g
那么对于 a，b 分别取余 ma，mb，得到 x=yg-ma=zg-mb
那么 yg-zg=ma-mb，当且仅当 ma-mb 有解且 y=z=1？
那么我只需要求所有的 g 满足 a 同余 b (mod g)，这个 g 是小于等于两个的差值的
继续猜，这个 g 还是他们的差的因子，开始尝试

还是错的，但是只差了几十了
那么我们猜是枚举 O(\sqrt n) 的数

不对，看一下满足这个性质的数有哪些特征，设相同的余数为 o
那么 (a-o)|g  (b-o)|g，问题在于这个式子 a 同余 b (mod g) 是模数在变
存在保底 75pts O(tabs(a-b)) 做法，问题在于我怎么在 T1 蠕动这么久
或者说是找到一些特殊点可以快速跳过？
有没有如果不等其中一些也不等的性质

还有一点，gcd的取值区间是多少，好吧 O(min(a,b))

主要就是这个 a%i == b%i 能不能优化

不写了，保分吧，相信CCF神机

好像要是 T1 写出来就可以了，继续改

首先并不存在所谓的 gcd 上界，这个就是 O(值域) 的
所以可能并不是枚举 gcd？或者说我的思路是错的？
他这个感觉就是和因数严格相关，因为性质 C 的质数太明显了
那我为什么不输出一下看什么数导致最优解呢
质数的时候好像都是取到 gcd 等于差本身是最优的欸

大部分数以他们的差的最大因数作为 gcd，但是这个信息是无用的
好吧 T1 可能是 90pts
*/
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair< int,int >
#define QWQ return 0;
#define QAQ return

const ll inf=1e18;

inline void sovel()
{
	ll a, b;
	cin>>a>>b;
	if( a > b ) swap( a,b );
	vector< ll > fac;
	ll ans=a*b/__gcd( a,b );
	if( a == b )
	{ cout<<a<<"\n"; QAQ; }
	if( !a || !b )
	{ cout<<1<<"\n"; QAQ; }
	if( b-a <= 1e5 )
	{
		ll x;
		for( int i=1;i<=( b-a );i++ )
		{
			x=i-a%i;
			ans=min( ans,( a+x )*( b+x )/__gcd( ( a+x ),( b+x ) ) );
		}
		cout<<ans<<"\n";
	}
	else
	{
		for( int i=1;i*i<=( b-a );i++ ) if( ( b-a )%i == 0 )
			fac.push_back( i ), fac.push_back( ( b-a )/i );
		for( int i=1;i*i<=a;i++ ) if( a%i == 0 )
			fac.push_back( i+1 ), fac.push_back( a/i+1 );
		for( int i=1;i*i<=b;i++ ) if( b%i == 0 )
			fac.push_back( i+1 ), fac.push_back( b/i+1 );
		ll x;
		for( int i=0;i<fac.size();i++ )
		{
			x=fac[i]-a%fac[i];
			ans=min( ans,( a+x )*( b+x )/__gcd( ( a+x ),( b+x ) ) );
		}
		cout<<ans<<"\n";
	}
}

int main()
{
	freopen( "chord.in","r",stdin );
	freopen( "chord.out","w",stdout );
	ios::sync_with_stdio( false );
	cin.tie( nullptr ); cout.tie( nullptr );
	int c, t;
	for( cin>>c>>t;t;t-- ) sovel();
	QWQ;
}