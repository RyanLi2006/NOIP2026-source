#include<bits/stdc++.h>
#define int long long
using namespace std;
/*
差1相乘，ans=ab 
差为质数p 
*/
const int N = 1e6 + 5;
int a, b;
inline int GCD(int aa, int bb){
	int cc = aa % bb;
	while(cc){
		aa = bb;
		bb = cc;
		cc = aa % bb;
	}
	return bb;
}
inline int LCM(int aa, int bb){
	return aa / GCD(aa, bb) * bb;
}
int tp;
int val[N];
inline int lwb(int l, int r, int num){
	int mid;
	while(l < r){
		mid = ((l + r) >> 1);
		if(val[mid] >= num){
			r = mid;
		}
		else{
			l = mid + 1;
		}
	}
	return l;
}
void solve(){
	cin >> a >> b;
	if(a == b){
		cout << b << '\n';
		return ;
	}
	if(a > b){
		swap(a, b);
	}
//	printf("(%d  %d)   ", a, b);
//	printf("b - a : %d\n", b - a);
	int d = b - a, xx;
	if(d < a){
		d = (a + d - 1) / d * d;
		xx = d - a;
		cout << LCM(a + xx, b + xx) << '\n';
//		printf("d : %d  x : %d\n", d, xx);
//		printf("new : %d  %d\n", a + xx, b + xx);
	}
	else{
		tp = 0;
		for(int i = 1, en = sqrt(d)+15; i <= en; ++i){
			if(d % i == 0){
				val[++tp] = i;
				val[++tp] = d / i;
			}
		}
		sort(val + 1, val + 1 + tp);
		int id = lwb(1, tp, a);
		xx = val[id] - a;
		cout << LCM(a + xx, b + xx) << '\n';
	}
	return ;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int tst, T;
	cin >> tst >> T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

*/
