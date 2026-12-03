#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;

int zc(int n,int x){
	int res = INT_MAX;
	for(int i = 1;i * i <= n;i++){
		if(n % i == 0){
			if(i >= x) res = min(res,i);
			if(n / i >= x) res = min(res,n / i);
		}
	}
	return res;
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a <<'\n';
			continue;
		}
		int k = a - b;
		if (b >= k) {
			if (b % k == 0) {
				cout << (ll) b / k * a << '\n';
			} else {
				cout << (ll) (b / k + 1) * (a + (b / k + 1) * k - b)  << '\n';
			}
		} else {
			if (k % b == 0) {
				cout << a << '\n';
			} else {
				cout << (ll) a + zc(k,b) - b <<'\n';
			}
		}
	}
	return 0;
}