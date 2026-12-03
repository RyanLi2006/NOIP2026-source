#include<set>
#include<map>
#include<ctime>
#include<cmath>
#include<queue>
#include<stack>
#include<cstdio>
#include<string>
#include<vector>
#include<bitset>
#include<cstring>
#include<cstdlib>
#include<numeric>
#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=1e5+10;
const int N=1e5;
const int INF=0x3f3f3f3f;
const long long LINF=0x3f3f3f3f3f3f3f3f;
long long x,y;
long long ans;
inline long long lcm(long long x,long long y){
	return x/__gcd(x,y)*y;
}
inline void sol(long long w){
	long long z=(x%w==0?0:w-x%w);
	ans=min(ans,lcm(x+z,y+z));
}
inline void solve(){
	scanf("%lld%lld",&x,&y);
	if(x>y){
		swap(x,y);
	}
	if(x==y){
		printf("%lld\n",x);
		return ;
	}
	ans=lcm(x,y);
	for(int i=1;1ll*i*i<=y-x;i++)
	{
		if((y-x)%i==0){
			sol(i);
			sol((y-x)/i);
		}
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	#ifdef LOCAL
	atexit([](){fprintf(stderr,"%.3lfs\n",(double)clock()/CLOCKS_PER_SEC);});
	#endif
	int t;
	scanf("%*d%d",&t);
	while(t--)
	{
		solve();
	}
	return 0;
}