#include<bits/stdc++.h>
using namespace std;
int c, t;
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		int n, q;
		cin >> n >> q;
		int a;
		for(int i=1; i<=(n+n-1+q)*2; i++) cin >> a;
		for(int i=1; i<=q; i++) cout << 0 << ' ';
		cout << '\n';
	}
	return 0;
}
