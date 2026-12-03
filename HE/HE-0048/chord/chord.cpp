#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,ans;
inline void solve(){
	cin >> a >> b;
	ans = a * b / __gcd(a,b);
	if(a > b) swap(a,b);
	int dif = b - a;
	if(!dif){
		cout << a <<'\n';
		return;
	}
	for(int i = 1;i * i <= dif;i ++){ 
		if(dif % i) continue;
		int y = i;
		int x = (y - a % y) % y;
		ans = min(ans,(a + x) * (b + x) / y);
		y = dif / i;
		x = (y - a % y) % y;
		ans = min(ans,(a + x) * (b + x) / y);
	}
	cout << ans << '\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T --) solve(); 
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
