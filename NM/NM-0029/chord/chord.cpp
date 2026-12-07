#include<bits/stdc++.h>
using namespace std;

int c , t;

long long gcd (int a , int b){
	if(b == 0)	return a;
	return gcd(b,a%b);
}
long long d(int a, int b){
	return a / gcd(a,b) * b;
}
int main(){
freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;

	for(int T = 1; T <= t; T++){
		int a , b;
		cin >> a >> b;

		long long ans = 1;
		long long l = max(a,b);
		long long r = d(a,b);

		if(gcd(a,b) > 1){
			int ggg = gcd(a,b);
			ans *= ggg;
			a /= ggg;
			b /= ggg;
		}

		long long ans1 = 1ll<<62;
		int maxn = max(a,b);
		int minn = min(a,b);

		for(int m = 0 ;m <= (maxn - minn); m++){
			int a1 = a+m;
			int b1 = b+m;
			ans1 = min(ans1,d(a1,b1));
		}
		long long ans2 = ans* ans1;
		cout << ans* ans1 << endl;
	}

	return 0;
}
