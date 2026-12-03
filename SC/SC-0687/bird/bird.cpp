#include<bits/stdc++.h>
using namespace std;
const int Max_n = 10;
const int Mod = 1e9 + 7;
int C, T, n, p, cnt;
int a[Max_n];
map<int, int> mp[Max_n];
int ksm(int x, int y){
	int res = 1, cntx = 0;
	while(cntx < y){
		if(cntx * 2 <= y && cntx > 0) res = res * res % Mod, cntx = cntx * 2;
		else res = res * x % Mod, cntx++;
	}
	return res;
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while(T--){
		cin >> n >> p;
		cnt = 1;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		cout << ksm(p, 0) + ksm(p, 1) << " ";
	}
	return 0;
}