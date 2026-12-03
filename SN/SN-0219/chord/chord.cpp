// SN-0219 王铂涵 西安市铁一中学 
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define ll long long
#define rep(i,a,b) for(int i = a; i <= b; i++)
#define dep(i,a,b) for(int i = a; i >= b; i--)
#define pii pair<int, int>
#define fir first
#define sec second
#define pb push_back
#define ls ((x) << 1)
#define rs (((x) << 1) | 1)
#define mid(l,r) (((l) + (r)) >> 1)
const int N = 5e5 + 5;

int C, a, b;
int lcm(int a, int b){return a * b / __gcd(a, b);}
void Solve(){
	cin >> a >> b;
	if(a == b) return void(cout << a << "\n");
	if(abs(a - b) == 1) return void(cout << a * b << "\n");
	if(a > b) swap(a, b); int d = b - a, res = 1e18 + 114;
	if(d <= a){
		int r = b % d, R = d - r; if(R == d) R = 0;
		cout << lcm(a + R, b + R) << "\n";
		return ;
	}
	for(int i = 1; i * i <= d; i++){
		if(d % i == 0){
//			cerr<< res <<"\n";
			if(i >= a) res = min(res, i);
//			cerr<< res <<"\n";
			int r = d / i;
			if(r >= a) res = min(res, r);
//			cerr<< res <<"\n";
		}
	} cout << res + d << "\n";
} // 0 1 13 4
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T = 1;
	cin >> C >> T;
	while(T--){
		Solve();
	}
	return 0;
}

