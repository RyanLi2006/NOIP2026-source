#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 1e18;
int a, b, ch, ans;
void work(int g){
	int cnt = (b + g - 1) / g;
	int x = cnt * g - b;
	ans = min(ans, (a + x) * (b + x) / g);
	return ;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a == b){
			cout << a << endl;
			continue;
		}
		if(a < b) swap(a, b);
		ch = a - b, ans = INF;
		for(int i = 1; i * i <= ch; i++)
			if(ch % i == 0){
				work(i);
				work(ch / i);
			}
		cout << ans << endl;
	}
	return 0;
}
