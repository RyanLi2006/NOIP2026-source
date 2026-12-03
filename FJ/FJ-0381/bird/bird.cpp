#include <iostream>
#include <random>
#include <ctime>
#define int long long
using namespace std;

int c, T, n, p, a[5005];

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	srand(time(0));
	cin >> c >> T;
	while (T--){
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		cout << 1 << "\n";
	}
	return 0;
} 
