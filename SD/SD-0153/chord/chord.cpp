#include <bits/stdc++.h>
using namespace std;
//#define N
#define ll long long
#define eb emplace_back
#define pii pair<int,int>
#define mp make_pair
#define fi first
#define se second
int c,T;
ll A,B,C,D;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while (T--)
	{
		scanf("%lld%lld",&A,&B);
		if (A==B) {printf("%lld\n",A);continue;}
		if (A>B) swap(A,B);
		D=B-A;
		ll ans=2e18;
		for (ll i=1;i*i<=D;i++)
		{
			if (D%i) continue;
			ll t=i;
			C=(A+t-1)/t;
			ans=min(ans,C*(C+D/t)*t);
			t=D/i;
			C=(A+t-1)/t;
			ans=min(ans,C*(C+D/t)*t);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*


*/
