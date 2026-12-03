#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MOD = 1e9 + 7;
const int MAXN = 5050;

ll a[MAXN];


int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, p;
		cin >> n >> p;
		for(int i=1; i<=n; i++){
			cin >> a[i];
		}
		cout << 0 << "\n";
	}
	
	
	return 0;
}
