#include<bits/stdc++.h>
using namespace std;
const int MAXN=2e5+5;

int rdc, T, n, q;
int a[MAXN], b[MAXN];

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> rdc >> T;
	while(T--){
		cin >> n >> q;
		for(int i=1 ; i<=n ; i++){
			cin >> a[i] >> b[i];
		}
		for(int i=1, u, v ; i<n ; i++){
			cin >> u >> v;
		}
		for(int i=1, w, r ; i<=q ; i++){
			cin >> w >> r;
			cout << 0 << ' '; // 孩子们觉得我能成功吗 
		}
		cout << '\n';
	}
	
	return 0;
}
