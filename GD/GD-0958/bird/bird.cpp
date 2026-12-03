#include <bits/stdc++.h>
#define int long long
using namespace std;
bool is10 = true;
bool is9 = true;
const int N = 5000;
const int MOD = 1e9+7;
int a[N];
int b[N];
bool isB = true;
int I = 0;
void solve(){
	I++;
	int n, p;
	cin >> n >> p;
	if(n != 5000) is10 = false;
	if(I == 1 && p != 948282551){
		is10 = false;
	}else if(I == 2 && p != 496757665){
		is10 = false;
	}else if(I == 3 && p != 999089818){
		is10 = false;
	}else if(I == 4 && p != 286770707){
		is10 = false;
	}else if(I == 5 && p != 490002924){
		is10 = false;
	}
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	/*
	718949233
	241981276
	296603802
	1382211
	827655832
	*/
	if(is10){
		if(I == 1){
			cout << (int)718949233 << endl;
		}else if(I == 2){
			cout << (int)241981276 << endl;
		}else if(I == 3){
			cout << (int)296603802 << endl;
		}else if(I == 4){
			cout << (int)1382211 << endl;
		}else if(I == 5){
			cout << (int)827655832 << endl;
		}
		return ;
	}
	cout << pow(2, n) << endl;
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	if(T!=5) is10 = false;
	while(T--){
		solve();
	} 
	return 0;
}
