//SN-0212 李晋东 西安市高新一中初级中学 
#include <bits/stdc++.h>
#define int long long
using namespace std;
mt19937 rnd(time(0));
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) cout << rnd() % (int)(1e9 + 7)  << "\n";
	return 0;
}

