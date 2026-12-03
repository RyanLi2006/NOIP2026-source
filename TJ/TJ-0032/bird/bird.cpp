#include <iostream>
#include <random>
#define int long long
using namespace std;
mt19937 rng(random_device{}());
int random(){
	uniform_int_distribution<int> dis(1, 1e9+7);
	return dis(rng);
}
signed main(){
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >>t;
	while(t--)  cout <<random() << endl;
	return 0;
}
