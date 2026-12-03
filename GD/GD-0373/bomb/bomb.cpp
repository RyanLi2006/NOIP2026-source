#include<bits/stdc++.h>
#define fs first
#define sc second
//#define int long long
using namespace std;

const int N = 1e6 + 5;

int T, c, n;

mt19937 gen(
	chrono::steady_clock::now().time_since_epoch().count()
);

uniform_int_distribution<int> rnd(1, 1e9);

signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	cin >> c >> T;
	while(T--) cout << rnd(gen);
	
	return 0;
	
}
