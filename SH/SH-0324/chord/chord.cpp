#include<bits/stdc++.h>
using namespace std;
bool is_prime(long long x){
	for(int i = 2;i * i <= x;i++){
		if(x % i == 0) return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,T;
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a > b) swap(a,b);
		if(a == b){
			cout<<a<<endl;
			continue; 
		}
		if(b % a == 0){
			cout<<b<<endl;
			continue;
		}
		if((b - a) == 1){
			cout<<a * b<<endl;
			continue;
		}
		long long d = b - a;
		if(is_prime(d)){
			if(b % d == 0){
				cout<<b<<endl;
			}else{
				cout<<(b / d + 1) * d<<endl;
			}
			continue;
		}
		long long ans = a * b / __gcd(a,b);
		long long m = d / a;
		for(int i = m;i >= 1;i--){
			if(d % i == 0){
				ans = min(ans,d / i + d);
				break;
			}
		}
		if(d < a){
			for(int i = 2;i * i <= d;i++){
				if(d % i == 0){
					m = i;
					break;
				}
			}
			long long aa = a / d * m + 1;
			if(aa % m != 0){
				aa = (aa / m + 1) * m;
			}
			//cout<<aa<<' '<<aa * d / m<<' ';
			ans = min(ans,d / m * aa * (aa + m) / __gcd(aa,aa + m));
		}
		cout<<ans<<endl;
	}
	return 0;
}
