#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	return y ? gcd(y,x % y) : x;
}
long long lcm(long long x,long long y){
	return x * y / gcd(x,y);
}
long long _ceil(long long x,long long y){
	return (x % y) ? ((x + y) / y) : (x / y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a > b) swap(a,b);
		long long d = b - a;
		if(d == 0) cout<<a<<endl;
		else if(d == 1) cout<<a * b <<endl;
		else if(b % a == 0) cout<<b<<endl;
		else{
			long long ans = 0x7fffffffffffffff;
			for(long long dd = 1;dd * dd <= d;dd++){
				long long xx;
				if(d % dd == 0){
					long long ddd = d / dd;
					xx = _ceil(a,dd) * dd - a;
					ans = min(ans,lcm(a + xx,b + xx));
					xx = _ceil(a,ddd) * ddd - a;
					ans = min(ans,lcm(a + xx,b + xx));
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
