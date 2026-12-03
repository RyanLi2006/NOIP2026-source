#include<bits/stdc++.h>

using namespace std;

const long long INF = 1e18;
const long long p = 1e9 + 7;

long long a[500010];

long long pw(long long x, long long y){
	if(y == 0) return 1;
	long long h = pw(x, y / 2);
	if(y % 2 == 0) return h * h % p;
	return h * h % p * x % p;
}

void sl(long long bh){
	long long n, q;
	cin >> n >> q;
	long long c = 0;
	for(long long i = 1; i <= n; i++){
		cin >> a[i];
		c += pw(p, a[i]);
	}
	cout << c << endl;
	return;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	long long bh, sj;
	cin >> bh >> sj;
	while(sj--){
		sl(bh);
	}




	return 0;
}
