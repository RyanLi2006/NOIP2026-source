#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
mt19937 Rand(time(0));
int c,T;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
		printf("%lld\n",Rand()%MOD);
	return 0;
}
