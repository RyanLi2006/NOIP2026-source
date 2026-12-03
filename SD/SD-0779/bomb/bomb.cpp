#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
int c,t;
int n,q;
int ans;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		int ans = 1e9;
		for(int i = 1;i <= n;i++){
			int x;
			cin >> x;
			ans = min(ans,x);
			cin >> x;
		}
		for(int i = 1;i < n;i++){
			int x;
			cin >> x >> x;
		}
		while(q--){
			int x;
			cin >> x;
			if(x+1 == n) cout << "0 ";
			else cout << ans << " ";
			cin >> x;
		}
	}
}/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/
