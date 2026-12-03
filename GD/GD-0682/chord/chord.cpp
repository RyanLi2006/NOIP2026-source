#include<bits/stdc++.h>
namespace kimi{
#define int long long
#define endl '\n'
using namespace std;
const int N = 1e6 + 10, M = 1e9;
int A, B;
int gcd(int a, int b){if(!b) return a;return gcd(b, a % b); }
int lcm(int x, int y){return x * y / gcd(x, y);}
int calc(int k){
	int l = 1, r = M;
	while(l < r){
		int mid = l + r >> 1;
		if(mid * k >= A) r = mid;
		else l = mid + 1;
	}
	int x = k * l - A;
	if(x < 0) return M;
	return l * (B + k * l - A);
	/*int m = 1;
	while(m * k - A < 0) m++;
	int x = k * m - A;
	if(x < 0) return 1e9;
	return m * (B + k * m - A);*/
}
//O(T*sqrt(N)*log2(N))
//N=1e9,T=100
//O(9*10^7)
int mian(){
	cin >> A >> B;
	if(B < A) swap(A, B);
	if(A == B) return A;
	if(abs(B - A) == 1) return A * B;
	int C = B - A, ans = lcm(A, B);
	for(int i = 1; i * i <= C; i++)
		if(C % i == 0) ans = min({ans, calc(i), calc(C / i)});
	return ans;
}
}using namespace kimi;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int Test = 1, c = 0;
	cin >> c >> Test;
	while(Test--) cout << mian() << endl;
	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

1000000000
1200000
10999998900
*/
