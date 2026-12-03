#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
const int MAXN = 1000;
int c, t, a, b;
int f0[MAXN], f1[MAXN], cnt = 0;
signed main(){
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cnt = 0;
		cin >> a >> b;
		if(a == b){
			cout << a << endl;
			continue;
		}
		if(a > b)  swap(a, b);
		int d = b - a;
		if(a >= d){
			if(a % d == 0){
				cout << a * b / d << endl;
				continue;
			}
			a += d - (a%d), b += d - (b%d);
			//cout << a << " " << b <<endl;
			cout << a / d * b << endl;
		}else{
			for(int i=1;i*i<=d;i++){
				if(d % i == 0)  f0[++cnt] = i, f1[cnt] = d/i;
			}
			reverse(f1+1, f1+cnt+1);
			int a0;
			if(a > f0[cnt]){
				a0 = *lower_bound(f1+1, f1+cnt+1, a);
			}else{
				a0 = *lower_bound(f0+1, f0+cnt+1, a);
			}
			cout << b + a0 - a << endl;
		}
	}
	return 0;
}
