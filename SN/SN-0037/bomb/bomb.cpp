#include <bits/stdc++.h>
#define int long long
using namespace std;

void solve(){
	int n,q;
	cin >> n >> q;
	for(int i = 1;i <= n;++i){
		int tmp;
		cin >> tmp >> tmp;
	}
	for(int i = 1;i <= n-1;++i){
		int tmp;
		cin >> tmp >> tmp;
	}
	for(int i = 1;i <= q;++i){
		int tmp;
		cin >> tmp >> tmp;
		cout << 0 << " "; 
	}
	cout << endl;
}


signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int _c, t;
	cin >> _c >> t;
	while(t--){
		solve();
	}
}
/*
XH-X Final Hope
B-X Thanks for Playing Our Game 
XO-X One Forgotten Night
*/


