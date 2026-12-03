#include<bits/stdc++.h>
using namespace std;

namespace code{
	using ll=long long;
	const ll N=2e5+10;
	const ll inf=6e18;
	
	ll gcd(ll a,ll b){
		if(a%b==0){
			return b;
		}
		return gcd(b,a%b);
	}
	
	ll lcm(ll a,ll b){
		ll res=a*b;
		res/=gcd(a,b);
		return res;
	}
	
	int mian(){
		ll a,b,tmpa,tmpb;
		cin>>tmpa>>tmpb;
		a=max(tmpa,tmpb);
		b=min(tmpa,tmpb);
		ll d=a-b;
		if(d==0){
			cout<<a<<'\n';
			return 0;
		}
		ll ans=a*b;
		ll x;
		//a补到d的倍数
		x=((a-1)/d+1)*d-a;
		if(x>=0){
			ans=min(ans,lcm(a+x,b+x));
		}
		x=((b-1)/d+1)*d-b;
		if(x>=0){
			ans=min(ans,lcm(a+x,b+x));
		}
		for(int i=1;i*i<=d;i++){
			ll j=d/i;
			if(i*j!=d){
				continue;
			} 
			x=i-a;
			if(x>=0){
				ans=min(ans,lcm(a+x,b+x));
			}
			x=i-b;
			if(x>=0){
				ans=min(ans,lcm(a+x,b+x));
			}
			x=j-a;
			if(x>=0){
				ans=min(ans,lcm(a+x,b+x));
			}
			x=j-b;
			if(x>=0){
				ans=min(ans,lcm(a+x,b+x));
			}
//			cout<<ans<<' ';
		}
		cout<<ans<<'\n';
		return 0;
	}

	int main(){
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
		freopen("chord.in","r",stdin);
		freopen("chord.out","w",stdout);
		ll c,t;
		cin>>c>>t;
		while(t--){
			mian();
		}
		return 0;
	}
}

int main(){
	code::main();
	return 0;
}
/*
首先做差？

lcm(a,b)=ab/gcd(a,b)
lcm(a,b)=ab/gcd(a,a-b)?
这个应该是对的

然后考虑最小化这个东西 a-b 是固定值，a 是一个>=a的值 看起来只有 a 是 a-b 因数的时候有用

是这样的

所以接下来考虑枚举 a-b 的因数，这个是O(sqrtn)的，然后就做完了？

long long 是足够的，最多 4e18 
*/
