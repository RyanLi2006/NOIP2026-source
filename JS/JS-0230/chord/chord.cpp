#include <bits/stdc++.h>

using namespace std;

#define int long long

int a, b;

int GCD(int a, int b){
	if(a == 0) return b;
	return GCD(b % a, a);
}

int lcm(int a, int b){
	return a * b / GCD(a, b);
}

void work(){
	cin >> a >> b;
	if(a > b) swap(a, b);
	int d = b - a;
	if(d == 0){
		cout << a << endl;
		return ;
	}
	if(d == 1){
		cout << a * b << endl;
		return ;
	}
	if(d <= a){
		int k = (a + d - 1) / d * d;
		cout << lcm(k, k + d) << endl;
	} else {
		vector<int> x;
		for(int i = 1;i <= sqrt(d);i ++){
			if(d % i == 0){
				x.push_back(i);
				x.push_back(d / i);
			}
		}
		sort(x.begin(), x.end());
		for(auto i : x){
			if(a <= i){
				cout << lcm(i, i + d) << endl;
				return ;
			}
		}
	}
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; cin >> c >> t;
	while(t --) work();
	return 0;
}
// g++ chord.cpp -o chord -O2 -std=c++14 -Wall; ./chord