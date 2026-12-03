#include <bits/stdc++.h>

using namespace std;

#define int long long

#define fileio(x,y) freopen(x,"r",stdin),freopen(y,"w",stdout)
#define tup tuple<int,int,int>
#define fir(x) (get<0>(x))
#define sec(x) (get<1>(x))
#define thr(x) (get<2>(x))
#define pii pair<int,int>
#define bit(x) bitset<x>
#define pb emplace_back
#define i12 __int128_t
#define mt make_tuple
#define mp make_pair

const int	mod=998244353;
const int	maxn=2e5+10;

inline int calc(int b,int d,int g) { int x=(g-b%g)%g; return (b+x)*(b-d+x)/g; }

void work()
{
	/* Code */
	int a,b,d,res=2e18;
	cin>>a>>b; if(a>b) swap(a,b); d=b-a;
	if(!d) return (void)(cout<<a<<'\n');
	for(int i=1; i*i<=d; i++) if(!(d%i)) res=min({res,calc(b,d,i),calc(b,d,d/i)});
	cout<<res<<'\n';
	return;
}

signed main()
{
	fileio("chord.in","chord.out");
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t,stTime=clock();
	cin>>t>>t;
	while(t--) work();
	cerr<<"Time : "<<(double)(clock()-stTime)/CLOCKS_PER_SEC<<'\n';
	return 0;
} // Cellinia Texas.
