#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T--){
		cin >> n >> m;
		if(n < m) swap(n,m);
		int d = n - m;
		if(d == 0){
			cout << n << '\n';
			continue;
		}
		bool flag = 0;
		for(int i = 2;i <= sqrt(d);i++){
			if(d % i == 0){
				flag = 1;
				break;
			}
		}
		if(!flag){
			if(d == 1){
				cout << n * m << '\n';
				continue;
			}
			if(n % d != m % d){
				cout << n * m / (__gcd(n,m)) * d << '\n';
				continue;
			}
			if(n % d == 0 && m % d == 0){
				int a = n / d,b = n / d;
				cout << a * b / (__gcd(a,b)) * d << '\n';
				continue;
			}
			int a = (n + (d - n % d)) / d;
			int b = (m + (d - m % d)) / d;
			cout << a * b / (__gcd(a,b)) * d << '\n';
		}
		else{
			int minn = 1e18;
			for(int i = 1;i <= d;i++){
				if(d % i != 0) continue;
				if(i == 1){
					minn = min(minn,n * m);
					continue;
				}
				if(n % i != m % i){
					minn = min(minn,n * m / (__gcd(n,m)));
					continue;
				}
				if(n % i == 0 && m % i == 0){
					int a = n / i,b = n / i;
					minn = min(minn,(a * b / (__gcd(a,b))) * i);
					continue;
				}
				int a = (n + (i - n % i)) / i;
				int b = (m + (i - m % i)) / i;
				minn = min(minn,(a * b / (__gcd(a,b))) * i);
			}
			cout << minn << '\n';
		}
	}
	return 0;
}
