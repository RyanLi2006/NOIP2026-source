#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long k,sum,cnt;
inline void solve(){
	cin >> a >> b;
	if(a > b) swap(a,b);
	k = __gcd(a,b);
	if(k == a){	
		cout << b << '\n';
		return ;
	}
	if(b - a == 1){
		cout << a * b << '\n';
		return ;
	}
	sum = b - a;//²î 
	cnt = b / a;
	for(int i = cnt,x;i > 1;i --){
		if((b - i * a) % (i - 1) == 0){
			x = (b - i * a) / (i - 1);
			cout << b + x << '\n';
			return ;
		}
	}
	cout << (a * b) / (__gcd(a,b)) << '\n';
//	int k = 0;
//	for(int i = 0;i <= sum;i ++){
//		if(minn > ((a + i) * (b + i) / __gcd(a + i,b + i))){
//			k = i;
//		}
//		minn = min(minn,((a + i) * (b + i) / __gcd(a + i,b + i)));
//	}
//	cout << minn << '\n' << k;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t --){
		solve();
	}
	return 0;
} 
