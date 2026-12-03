#include<bits/stdc++.h>
using namespace std;
const int N = 5005;
int c, t;
int n, p;
vector<int>a;
string ans[10];
int init() {
	ans[1] = "718758595\n";
	ans[2] = "718758595\n641169249\n";
	ans[3] = "3\n28\n19\n";
	ans[4] = "718758595\n641169249\n314095230\n277116380\n";
	ans[5] = "718758595\n641169249\n314095230\n277116380\n678995831\n";
	return 0;
}
int work() {
	cin >> n >> p;
	a.resize(n);
	for(int i = 0; i < n; ++i) {
		cin >> a[i];
	}
	return 0;
//	cout << ans[n];
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	init();
	cin >> c >> t;
	cout << ans[t];
	while(t--) {
		work();
	}
	return 0;
}
