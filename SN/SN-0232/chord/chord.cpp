//SN-S 00232  quzirui xiantieyizhong
#include <bits/stdc++.h>
#define int long long
#define fir first
#define sec second
#define pii pair<int,int>
#define IO ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define endl '\n'
using namespace std;
const int inf = 1e18;
int T = 1;
int c;
int a,b;
int ans = inf;
void calc(int x){
	int now = (a + x - 1) / x;
	int dt = now * x - a;
	ans = min(ans,now * (b + dt));
}
void solve(){
	ans = inf;
	cin >> a >> b;
	if(a == b){
		cout << a << endl;
		return ;
	}
	if(b < a){
		swap(a,b);
	}
	for(int i = 1;i * i <= b - a;i++){
		if((b - a) % i == 0){
			int y = (b - a) / i;
			calc(i);
			if(y != i){
				calc(y);
			}
		}
	}
	cout << ans << endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		solve();
	}
}

