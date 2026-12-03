#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#include <queue>
typedef unsigned long long ull;
typedef long long ll;
const ull N=5010,md=1000000007;
ull T,n,p,a[N],b[N];
ull res;
void dfs(ull ps,ull tmp)
{
	if(ps>n)
	{
		static bool vis[10];
		for(ull i(1);i<=n;++i) vis[i]=(a[i]==b[i]?0:1);
		for(ull i(1);i<=n;++i)
		{
			for(ull j(1);j<=n;++j)
			{
				if(!vis[j]) continue;
				for(ull k(j+1);k<=b[j];++k) vis[k]=1;
				for(ull k(b[j]);k<j;++k) vis[k]=1;
			}
		}
		for(ull i(1);i<=n;++i)
		{
			if(vis[i]&&b[i]==0) return ;
			for(ull j(1);j<=n;++j)
			{
				if(vis[i]&&vis[j]&&i<j&&j<=b[i]&&b[j]<=i) return ;
				if(vis[i]&&vis[j]&&i>j&&j>=b[i]&&b[j]>=i) return ;
			}
		}
		ull k=1;
		while(tmp--) k=k*p%md;
		(res+=k)%=md;
		return ;
	}
	for(ull i(a[ps]==0?0:1);i<=n;++i) b[ps]=i,dfs(ps+1,tmp+i);
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%*u%llu",&T);
	while(T--)
	{
		scanf("%llu%llu",&n,&p);
		for(ull i(1);i<=n;++i) scanf("%llu",&a[i]);
		if(n<=6)
		{
			res=0;
			dfs(1,0);
			printf("%llu\n",res);
			continue;
		}
//		if(a[1]==0)
//		{
//			
//		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
what is invalid?

it seems valid <=> forall i, ai>=i or forall i, ai<=i?

maybe from value small to big?

property A. ai=i

??

if ai!=i, it won't be last cover

then if cross, ?

if it is, forall ai!=i, ?

make a check first

firstly, for all change pos give a segment
then question seperate, and we can sure all pos changed, turn to ai=i

make it cover [l,r] all l or all r

let all op must do
we can make good order
we know that (l,r+1) is before (l,r), (r,l-1) is before (r,l)

ap=i then (i,p) after all (x,y) include p

only to check if exist cycle
a edge can:
1: (x,y) -> (x,close-1-to-x y)
2: (x,y) -> (bz,z), z in [x,y] or [y,x], and z!=x

[1,3,1]: (3,2) <-> (1,3)

if tp=1 edge really important?

will only get less out-edge

no any use

delete it

then O(n) nodes of (bi,i)
i -> j, if j in [i,bi] or [bi,i], and i!=j
i -> j, if j in (i,bi] or [bi,i)

can we make it a bit change to not depend on ai=i?

i -> j, if j in (i,bi] or [bi,i), and ai!=bi?

i -> j, if j in (i,bi] or [bi,i), and ( ai!=bi or have inedge )

???

each is some limit

i=bi: no limit
i<bi: forall i<j<=bi, bj>i
i>bi: forall bi<=j<i, bj<i

not enoguh?

for a cycle p1 -> p2 -> ... -> pt -> p1, can we prove invalid for only these limit?

let p1<...<pk>p(k+1)
it k>1, p(k-1) -> pk then p(k+1)>p(k-1) and all others is in (p(k-1),pk)
then invalid
other direction is similar

so cycle <=> 2-direct-edge?

very good!

for not special ai?

if no limit and bi=ai, won't give extra limit

in fact these 2 limmit is the same!
for i>bi limit, if bj>=i, then i have been invalid for j<i<=bj
only give limits like forall i<j<=bi, ...

seg dp

flrk: in [l,r], all bi>=k?

i think we need to solve unspecial ai first

all ai=0? then bi=0 won't make limit, but still in limit
? i>bi not make limit for all time???

it is, b0=0, then all ai=0 can be make by [0,n] <- 0

only make effect flr-f(l+1)r-fl(r-1)+f(l+1)(r-1)
?

f[l,r]: in [l,r], can't have any pos not effected & not change, and bi in [l,r] counting

gi=g(i-1) p^ai + sum{0<=j<i} gj f(j,i]

h[l,r]: in [l,r], all effected
?

h[l,r]=propA(r-l+1)

then rongchi

f[l,r]=h[l,r]+...

















*/
