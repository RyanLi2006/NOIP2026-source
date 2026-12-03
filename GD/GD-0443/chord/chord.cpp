#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int close(int gcd,int a){
	// 找因数 
	vector<int> ys;
	for (int i = 2;i * i <= gcd;i++){
		if (gcd % i == 0)	ys.push_back(i);
	}
	// 接近 
	for (int i = ys.size() - 1;i >= 0;i--){
		if (gcd / ys[i] >= a)	return gcd / ys[i];
	}
	return gcd;
}
int main(int argc, char **argv){
#ifndef LOCAL
	freopen("chord.in","r",stdin);
#endif
#ifndef LOCAL
	freopen("chord.out","w",stdout);
#endif
	int id,t;
	cin >> id >> t;
	while (t--){
		int a,b;
		cin >> a >> b;
		if (a > b)	swap(a,b);	// a <= b
		if (b % a == 0){
			cout << b << '\n';
			continue;
		}
		int gcd = b - a;
		gcd = close(gcd,a);	// 令gcd尽量接近a且大于a
		//  第一个大于等于a的gcd的倍数 第一个大于等于b的gcd的倍数 
		int xa = (a - 1) / gcd + 1,    xb = (b - 1) / gcd + 1;
		//  a -> gcd * xa              b -> gcd * xb
		cout << 1LL * gcd * xa * xb / __gcd(xa,xb) << '\n';
	}
	return 0;
}

