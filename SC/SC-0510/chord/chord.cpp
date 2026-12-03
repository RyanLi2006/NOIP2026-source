#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;//a,b<=1e9
long long gcd(long long x,long long y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
long long f(long long x){
	return (a+x)/gcd(a+x,b+x)*(b+x);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a==b){
			cout << a << '\n';
			continue;
		}
		if(a>b) swap(a,b);
		//a<b
		long long k = b-a,now;
		long long ans = 2e18;
		for(long long i=1; i*i<=k; i++){
			if(k%i==0){
				now = b%i;
				if(now) now = i-now;
				ans = min(ans,f(now));
				now = b%(k/i);
				if(now) now = (k/i)-now;
				ans = min(ans,f(now));
			}
		}
		cout << ans << '\n';
	}
	return 0;
} 