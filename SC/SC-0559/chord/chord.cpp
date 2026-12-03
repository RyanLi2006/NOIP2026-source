#include<iostream>
#include<algorithm>
using namespace std;
typedef long long LL;
int C, T;
int a, b;
int find(int gcd, int b){
	if(b > gcd){
		return gcd - (LL)(b % LL(gcd));
	}
	int ans = gcd - b;
	for(int i = 1; i * i <= gcd; i ++){
		if(gcd % i == 0){
			if(b < i && i - b < ans)
				ans = i - b;
			if(b < gcd/i && gcd/i - b < ans)
				ans = gcd/i - b;
		}
	}
	return ans;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
while(T--){
	cin >> a >> b;
	int gcd = __gcd(a, b);
	a /= gcd, b/= gcd;
	if(a < b)
		swap(a, b);
	if(a - b == 1){
		cout << a * (LL)b * gcd << '\n';
		continue;
	}
	if(a % b == 0){
		cout << a * gcd << '\n';
		continue;
	}
	LL x = find(a - b, b);
	cout << (a + x) * (b + x) / __gcd((a + x), (b + x)) * gcd << '\n';
}
}