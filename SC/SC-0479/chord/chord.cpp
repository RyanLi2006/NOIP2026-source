#include <bits/stdc++.h>
#define int long long
using namespace std;
int pri[10] = {2,3,5,7,11,13,17,19,23,29};
int cid,T,a,b,res;
void work(int n,int d){
	int x = 0;
	if(b % d) x = (b/d+1)*d-b;
	else x = 0;
//	cout << n << " " << d << " " << " " << x << " " << (a+x)*(b+x)/__gcd(a+x,b+x) << "\n";
	res = min(res,(a+x)*(b+x)/__gcd(a+x,b+x));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> cid >> T;
	while(T--){
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a < b) swap(a,b);  // a > b
		int n = a-b;
		res = 1e18;
		for(int d=1;d*d<=n;++d){
			if(n%d == 0){
				work(n,d);
				work(n,n/d);
			}
		}
		cout << res << "\n";
	}
	return 0;
}