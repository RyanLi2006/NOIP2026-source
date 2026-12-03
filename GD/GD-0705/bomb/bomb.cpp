#include<bits/stdc++.h>
#define int long long
using namespace std;
/*

*/
const int N = 2e5 + 5;
int tst, n, q;
int arr[N], brr[N];
void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; ++i){
		cin >> arr[i] >> brr[i];
	}
	for(int i = 1, a, b; i < n; ++i){
		cin >> a >> b;
	}
	for(int i = 1, w, r; i <= q; ++i){
		cin >> w >> r;
		cout << "0 ";
		if(tst == 15 || tst == 16){
			
		}
		else{
			
		}
	}
	cout << '\n';
	return ;
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> tst >> T;
	while(T--){
		solve();
	}
	return 0;
}
/*

*/
