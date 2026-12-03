#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,t;
int a,b,o;
int anss;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		anss = 1e18;
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(a == b or b % a == 0){
			cout << b << '\n';
			continue;
		}
		else if(b - a == 1){
			cout << a*b << '\n';
			continue;
		}
		o = b - a;
		for(int i = 1;i*i <= o;i++){
			if(o % i == 0){
				int p1 = i,p2 = o/i;
				int ji1 = (b - 1)/p1 + 1,ji2 = (b - 1)/p2 + 1;
				int o1 = (ji1 * p1) - b,o2 = (ji2 * p2) - b;
				int cnt = min((a + o1)*(b + o1)/p1 , (a + o2)*(b + o2)/p2);
				anss = min(cnt , anss);
			}
		}
		cout << anss << '\n';
	}
	return 0;
}
