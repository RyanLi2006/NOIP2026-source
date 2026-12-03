#include<bits/stdc++.h>
#define ll long long
#define PB push_back
using namespace std;
const int N=1e5+5;
ll x,y,c,T;
ll solve(ll x,ll y) {
	ll ans=1e18;
	if(x>y) return solve(y,x);
	if(y%x==0||x%y==0) return max(x,y);
	ll dlt=abs(y-x);
	if(dlt==1)return x*y;
	for(int i=1; i*i<=dlt; i++) {
		if(dlt%i==0) {
			ll k=dlt/i;
			ll cnt1=x/k+(x%k==0?0ll:1ll),cnt2=i+cnt1;
			ll sum=cnt1*cnt2/__gcd(cnt1,cnt2);
			ans=min(ans,k*sum);
		}
	}
	return ans;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&x,&y);
		printf("%lld\n",solve(x,y));
	}
	return 0;
}
/*
性质：最多响起一次即为最优
如何计算：在dlt的大于a小于b的因子x中，乘上对应的倍数使得x-a==y-b
原始dlt倍数恒为2
两个数x,y(x>y) dlt=x-y
x-y-y=x-2y=2(x-y)-x
即dlt-y=2dlt-x
对于dlt的因子：k,以及乘上的倍数cnt(a<=k<=b)
k*cnt2-y=k*cnt1-x ->(x-y)/i*cnt2-y=(x-y)/i*cnt1-x
(x-y)/i*cnt2-(x-y)/i*cnt1+x-y=0
(x-y)/i*(cnt2-cnt1)+x-y=0
dlt((cnt2-cnt1)/i+1)=0
dlt*(k*cnt2/dlt)-y=dlt*(k*cnt1/dlt)*cnt-x
x-y=dlt*(k/dlt)*(cnt1-cnt2)
dlt=k*(cnt1-cnt2)
dlt/k=cnt1-cnt2
ans=min(k*(lim(cnt1))
贪心选取最小的cnt1
a/k>=cnt1>=b/k
O(Tsqrt(V)*log(V))
1e2*1e5*31
31e7不到 
*/
