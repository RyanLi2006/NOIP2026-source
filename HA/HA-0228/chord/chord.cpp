#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int gcd(int e, int f){
	if(f == 0)
		return e;
	return gcd(f, e % f);
}
int findd(int a, int t, int y){
	if(a > t){
		int l = 1, r = a, left;
		while(l + 1 <= r){
			if(a / l > t){
				if(a % l == 0)
					left = l;
				l++;
			}
			else{
				return (left + 1) * (a / left);
			}
			if(a / r < t){
				r--;
			}
			else{
				if(a % r  == 0)
					return (r + 1) * (a / r);
			}
		}
	}
	else{
		return (ceil((t * 1.0) / (a * 1.0)) + 1) * a; 
	}
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	int a, b, k, ans, cnt;
	while(t--){
		k = 0;
		ans = 0;
		cnt = 0;
		cin >> a >> b;
		if(a == b){
			cout << a << '\n';
			continue;
		}
		if(a > b)
			swap(a, b);
		if(b % a == 0){
			cout << b << '\n';
			continue;
		}
		if(b - a == 1){
			cout << a * b << '\n';
			continue;
		}
		if(c >= 16 && c <= 18){
			k = ceil((a * 1.0) / ((b - a) * 1.0)); 
			a = k * (b - a);
			ans = (k + 1) * a ;
			cout << ans << '\n';
			continue;
		}
		k = b - a;
		ans = findd(b - a, a, b);
		cout << ans << '\n';
 	}
	return 0;
}
