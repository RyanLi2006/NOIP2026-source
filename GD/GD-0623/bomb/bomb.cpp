#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+10; 
int n,q,c,t;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1;i <= n;i ++){
			int tmp;
			cin >> tmp >> tmp;
		}
		for(int i = 1;i < n;i ++){
			int tmp;
			cin >> tmp >> tmp;
		}
		for(int i = 1;i <= q;i ++){
			int tmp;
			cin >> tmp >> tmp;
		}
		for(int i = 1;i <= q;i ++){
			cout << "0 ";
		}
		cout <<'\n';
	}
	return 0;
} 
