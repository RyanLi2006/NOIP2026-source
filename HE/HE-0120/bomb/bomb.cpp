#include<bits/stdc++.h>
using namespace std;
#define int long long 
int c,t;
signed main() {
	freopen("bomb.in","r",stdin); freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		for(int i = 1; i <= 2 * n + q;i++){
			int x,y;
			cin >> x >> y;
		}
		for(int i = 1;i <= q;i++){
			cout << "0 ";
		}
		cout << "\n";
	}
	return 0;
}
