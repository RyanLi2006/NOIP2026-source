#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,e,l,r,m,ans,pd[100005];
vector <int> v;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	pd[1] = 1;
	for(int i = 2; i <= 1e5; i++){
		if(pd[i] == 0){
			v.push_back(i);
		}
		for(int j = 0; j < v.size() && i * v[j] <= 1e5; j++){
			pd[i * v[j]] = 1;
			if(i % v[j] == 0){
				break;
			}
		}
	}
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a < b){
			swap(a,b);
		}
		d = a - b;
		if(d == 0){
			cout << a << "\n";
			continue;
		}
		ans = a * b / __gcd(a,b);
		if(b <= d){
			for(int i = v.size()-1; i >= 0; i--){
				while(d % v[i] == 0 && d / v[i] >= b){
					d /= v[i];
				}
			}
			a += (d - b);
			ans = min(ans,a * d / __gcd(a,d));
		}
		else{
			l = 1;
			r = (b + d) / d;
			while(l <= r){
				m = (l + r) / 2;
				if(m * d >= b){
					e = m * d;
					r = m - 1;
				}
				else{
					l = m + 1;
				}
			}
			a += (e - b);
			ans = min(ans,a * e / __gcd(a,e));
		}
		cout << ans << "\n";
	}
	return 0;
}
