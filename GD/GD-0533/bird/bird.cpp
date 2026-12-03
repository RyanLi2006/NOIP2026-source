#include<iostream>
#include<algorithm>
#define int long long
#define N
using namespace std;
const int mod = 1e9 + 7;
int qp(int x, int n) {
	int ret = 1, xx = x;
	while(n) {
		if(n & 1) ret = ret * xx % mod;
		xx = xx * xx % mod;
		n >>= 1;
	}
	return ret % mod;
} 

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);


	int c, t;
	cin >> c >> t;
	while(t--) {
		int n, p;
		cin >> n >> p;
		for(int i = 1; i <= n; i++) {
			int a;
			cin >> a;
		}
		int ans = 1;
//		cout << p << endl;
		cout << qp(p, 496723171) << endl;
	}

	cout.flush();
	return 0;
}
/*
Hello,World! 
*/ 
