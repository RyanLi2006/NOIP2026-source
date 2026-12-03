#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const int N = 5005 , p = 1e9 + 7;
int C , T , n;
int a[N];
ll pc;

void dfs (int st , int sf) {

}

void solve () {
	cin >> n >> pc;
	for (int i = 1; i <= n; i ++)
		cin >> a[i];
	dfs(1 , 0);
	cout << rand();
	return ;
}

int main () {
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	cin >> C >> T;
	while (T --)
		solve();
	return 1;
}
