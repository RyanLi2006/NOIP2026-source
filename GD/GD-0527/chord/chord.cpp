#include<bits/stdc++.h>
typedef long long llong;
using std::cin;
using std::cout;
using std::cerr;
using std::min;
using std::max;
using std::swap;

llong a,b;

inline llong gcd(llong a,llong b){
	if(a < b){
		swap(a,b);
	}
	llong t = a % b;
	while(t != 0){
		a = b;
		b = t;
		t = a % b;
	}
	return b;
}
inline llong ceil(llong a,llong b){
	return (a + b - 1) / b;
}
namespace s1{
	inline llong solve(){
		llong res = 0x3f3f3f3f3f3f3f3f;
		for(int x = 0;x <= a;x += 1){
			res = min((a + x) * (b + x) / gcd(a + x,b + x),res);
		}
		return res;
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0);
	int task_,_;
	cin>>task_>>_;
	while(_--){
		cin>>a>>b;
		if(a < b){
			swap(a,b);
		}
		if(a == b){
			cout<<a<<'\n';
		}
		else if(a <= 1000){
			cout<<s1::solve()<<'\n';
		}
		else if(a - b == 1){
			cout<<a * b<<'\n';
		}
		else{
			llong d = a - b,ans = 0x3f3f3f3f3f3f3f3f;
			for(llong i = 1;i * i <= d;i += 1){
				if(d % i != 0){
					continue;
				}
				llong j = d / i,nb = ceil(b,i) * i,x = nb - b,na = a + x;
				ans = min(ans,na * nb / gcd(na,nb));
				nb = ceil(b,j) * j;
				x = nb - b;
				na = a + x;
				ans = min(ans,na * nb / gcd(na,nb));
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}


