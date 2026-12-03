/*
you are good bro
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
int op,a,b;
void solve() {
	cin >> a >> b;
	if(a == b) {
		cout << a << '\n';
		return ;
	}
	int c = abs(a-b);
//	cout << "*" << c << '\n';
	int d = (a+c-1)/c;
	int v = d*c-a;
	int a2 = v+a,b2 = v+b;
	cout << a2*b2/c << '\n';
	
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("clord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int t;cin >> op >> t;while(t--)
	solve();
	return 0;
}

