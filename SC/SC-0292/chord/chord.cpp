#include<bits/stdc++.h>
#define int long long
#define all(x) (x).begin(),(x).end()
using namespace std;
const int inf = 1e18;

int cid;

int lcm(int x, int y) {
	return x*y / __gcd(x, y);
}

void sol() {
	int a, b;
	cin >> a >> b;

//	int mnn = inf, ans = 0;
//	for (int x = 0; x <= 100000; x++) {
//		int tmp = lcm(a + x, b + x);
//		if (mnn > tmp) {
//			mnn = tmp;
//			ans = x;
//		}
//	}
//	cout << "brute!! " << ans << ' ' << mnn << '\n';

	if (a < b)	swap(a, b);
	int cha = a - b;
	if (cha == 1) {
		cout << lcm(a, b) << '\n';
		return;
	}
	if (a % b == 0) {
		cout << a << '\n';
		return;
	}
	if (cha == 0) {
		cout << b << '\n';
		return;
	}
	if ((cid >= 16 and cid <= 18)) {
		int x = cha - b;
		cout << lcm(a + x, b + x) << '\n';
		return;
	}

	int tar = 0;
	vector<int>p;
	for (int i = 1; i <= cha / 2  + 9; i++) {
		if (cha % i == 0)	p.push_back(i);
	}
	p.push_back(cha);
	int x;
	if(p.back()<b){
		int tmp=b/cha;
		if(tmp*cha<b)	tmp+=1;
		tar=tmp*cha;
		x=tar-b;
	}else{
		tar=lower_bound(all(p),b)-p.begin();
		tar=p[tar];
		x=tar-b;
	}
	cout << lcm(a + x, b + x) << '\n';
}
signed main() {

	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int t = 1;
	cin >> cid >> t;
	while (t--) {
		sol();
	}

	return 0;
}