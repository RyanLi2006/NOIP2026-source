#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500,M=1e9+7;
int dp[N+11][N+11][2],a[N+11];//再增加一维表示是否覆盖过 
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.in","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		int n,p;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
	}
	return 0;
}
/*
爆太多了，应该只能写个状压才能拿36 
或者说可以n^3吗 
考虑最右边的 
*/
