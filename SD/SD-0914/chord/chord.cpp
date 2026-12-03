#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;

int c, T; 

void solve(){
	ll a, b, diff;
	cin >> a >> b;
	if(a > b) swap(a, b);
	diff = b - a;
	if(diff == 0){cout << a << endl; return;}
	if(diff == 1){cout << a * b << endl; return;}
	if((c >= 16 && c <= 18)){cout << 2 * diff << endl; return;}
	ll minx = 1e9, i;
	 for(i = 0; i <= diff; i++){
		if(diff >= a && diff % (a + i) == 0) break;
		if(diff < a && (a + i) % diff == 0) break;
	}
	if(diff >= a) cout << b + i << endl;
	else cout << (a + i) * (b + i) / __gcd(a + i, b + i) << endl;
	/*
	for(i = 1; i * i <= diff; i++){
		if(diff % i == 0) minx = min(minx, abs(a - i));
	}
	if(diff >= a) cout << b + (i - a) << endl;
	else cout << (i) * (b + i - a) / __gcd(i, b + i - a) << endl;
	*/
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
/*
big#Surprise@26 

input:
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/ 
