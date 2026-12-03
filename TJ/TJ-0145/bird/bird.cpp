#include <bits/stdc++.h>
const long long MOD=1000000007;
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for(int i=1; i<=t; i++){
		long long n, p;
		cin >> n >> p;
		vector<int> ori;
		for(int j=1; j<=n; j++){
			int a; cin >> a;
			ori.push_back(a);
		}
		long long res=1;
		for(int j=1; j<=n; j++){
			int cnt=j;
			res+=long(pow(p, cnt))%MOD;
			for(int z=j+1; z<=n; z++){
				cnt+=z;
				res+=long(pow(p, cnt))%MOD;
			}
		}
		cout << res << endl;
	}
	
	return 0;
}
