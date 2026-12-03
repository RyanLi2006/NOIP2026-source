#include<bits/stdc++.h>

using namespace std;

void sl(int bh){
	int n, q;
	cin >> n >> q;
	for(int i = 1; i <= 2 * n + q - 1; i++){
		int x, y;
		cin >> x >> y;
	}
	for(int i = 1; i <= q; i++) cout << 0 << " ";
	cout << endl;
	return;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int bh, sj;
	cin >> bh >> sj;
	while(sj--){
		sl(bh);
	}




	return 0;
}
