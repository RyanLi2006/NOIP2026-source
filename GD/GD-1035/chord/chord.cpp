#include<bits/stdc++.h>
#define int long long
using namespace std;

int c , t , a , b , mx , mn;

int small(int a , int b){
	while(a % 10 == 0 && b % 10 == 0){
		a /= 10;
		b /= 10;
	}
	return min(a , b);
}

void solve(){
	cin >> a >> b;
	mx = max(a , b);
	mn = min(a , b);
	if (a == b){
		cout << a << endl;
		return ;
	}
	if ((mx - mn) < mn){
		cout << small(mx , mn) * mx << endl;
		return ;
	}
	
	for (int i = 0 ; i <= mx ; i++){
		if ((mx + i) % (mn + i) == 0){
			cout << mx + i << endl;
			return ;
		}
	}
}

signed main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	cin >> c >> t;
	while(t--){
		solve();
	}
//	cout << 900000001 * 999999991;
	return 0;
}
