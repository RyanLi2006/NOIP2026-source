/*
	给定两个整数a,b。
	
	我们需要求a+x,b+x的最小公倍数。
	
	首先显然x有个上界就是，min(a+x,b+x)<=lcm(a,b) 
	
	由于a,b<1e9，所以没法直接枚举。
	
	考虑贪心缩小枚举范围。
	
	首先答案没有单调性排除掉二分。
	
	由于两个数同时加，所以他们的差是不变的。
	
	也就是说，辗转相减的过程中，从第二次推导的右边是不变的。
	
	于是我们只需要让b和一个定值a-b的最大公因数最大即可。
	
	a-b的最大公因数我们可以O(根号)暴力枚举所有可能的因数。
	
	然后我们看最小的含有这个因数的b，计算答案，最终求最小值。 
*/
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,T;
ll a,b;
inline void solve()
{
	cin>>a>>b;
	if(a<b) swap(a,b); 
	ll ans=(a*b)/__gcd(a,b);	 
	ll c=a-b;
	for(ll i=1;i<=sqrt(c);i++)
	{
		if(c%i) continue;
		ll x=i,y=c/i;
		ll now=((b-1ll)/x+1ll)*x;
		ans=min(ans,now*(a+now-b)/__gcd(now,a+now-b));
		if(x!=y)
		{
			now=((b-1ll)/y+1ll)*y;
			ans=min(ans,now*(a+now-b)/__gcd(now,a+now-b));
		}
	}
	cout<<ans<<'\n';
	return ;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}