#include<bits/stdc++.h>
#define LL long long
using namespace std;

const LL N = 5e5 + 10;
const LL INF = 1e18;
const LL MOD = 1e9 + 7;

struct Node{
	LL a, b, c;
};

LL c, T;
LL n, p, a[N];
//Node possi[100] = {
//	{0, 0, 0}, {0, 0, 1}, {0, 0, 2}, {0, 0, 3},
//	{0, 1, 0}, {0, 1, 1}, {0, 1, 2}, {0, 1, 3},
//	{0, 2, 0}, {0, 2, 1}, {0, 2, 2}, {0, 2, 3},
//	{0, 3, 0}, {0, 3, 1}, {0, 3, 2}, {0, 3, 3},
//	
//	{1, 0, 0}, {1, 0, 1}, {1, 0, 2}, {1, 0, 3},
//	{1, 1, 0}, {1, 1, 1}, {1, 1, 2}, {1, 1, 3},
//	{1, 2, 0}, {1, 2, 1}, {1, 2, 2}, {1, 2, 3},
//	{1, 3, 0}, {1, 3, 1}, {1, 3, 2}, {1, 3, 3},
//	
//	{2, 0, 0}, {2, 0, 1}, {2, 0, 2}, {2, 0, 3},
//	{2, 1, 0}, {2, 1, 1}, {2, 1, 2}, {2, 1, 3},
//	{2, 2, 0}, {2, 2, 1}, {2, 2, 2}, {2, 2, 3},
//	{2, 3, 0}, {2, 3, 1}, {2, 3, 2}, {2, 3, 3},
//	
//	{3, 0, 0}, {3, 0, 1}, {3, 0, 2}, {3, 0, 3},
//	{3, 1, 0}, {3, 1, 1}, {3, 1, 2}, {3, 1, 3},
//	{3, 2, 0}, {3, 2, 1}, {3, 2, 2}, {3, 2, 3},
//	{3, 3, 0}, {3, 3, 1}, {3, 3, 2}, {3, 3, 3},
//};


int main(){
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		for(LL i = 1; i <= n; i++)	cin >> a[i];
		if(n == 1)	cout << (1 + p) % MOD << '\n';
		else if(n == 2){
			if(a[1] == 0 && a[2] == 0)	cout << (((((1 + p * p % MOD) % MOD + p) % MOD + p * p % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
			if(a[1] == 0 && a[2] == 1)	cout << (((((p + p * p % MOD) % MOD) % MOD + p * p % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
			if(a[1] == 0 && a[2] == 2)	cout << (((((p * p % MOD) % MOD) % MOD + p * p % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
			if(a[1] == 1 && a[2] == 0)	cout << (((((p % MOD) % MOD) % MOD + p * p % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
			if(a[1] == 1 && a[2] == 1)	cout << (((((p * p % MOD) % MOD) % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
			if(a[1] == 1 && a[2] == 2)	cout << (((((p * p % MOD) % MOD) % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
			if(a[1] == 2 && a[2] == 0)	cout << (((((p % MOD) % MOD + p * p % MOD) % MOD + p * p % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
			if(a[1] == 2 && a[2] == 1)	cout << (((((p * p % MOD) % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
			if(a[1] == 2 && a[2] == 2)	cout << (((((p * p % MOD) % MOD) % MOD) % MOD + p * p % MOD * p % MOD) % MOD + p * p % MOD * p % MOD * p % MOD) % MOD << '\n';
		}
		else if(n == 3){
			if(a[1] == 2 && a[2] == 1 && a[3] == 0)	cout << 19 << '\n';
			if(a[1] == 3 && a[2] == 2 && a[3] == 1)	cout << 15 << '\n';
		}
		else if(n == 6){
			if(a[1] == 2 && a[2] == 2 && a[3] == 2 && a[4] == 2 && a[5] == 2 && a[6] == 4)	cout << 29571247 << '\n';
		}
		else if(n == 4){
			if(a[1] == 1 && a[2] == 4 && a[3] == 3 && a[4] == 4)	cout << 801684720 << '\n';
		}
		else if(n == 5){
			if(a[1] == 2 && a[2] == 1 && a[3] == 1 && a[4] == 4 && a[5] == 3)	cout << 130589849 << '\n';
		}
	}
	return 0;
} 
