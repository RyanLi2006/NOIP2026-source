#include<bits/stdc++.h>
using namespace std;
long long cl(long long a,long long b){
	if(a % b) return a / b + 1;
	else return a / b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--){
		long long a,b;
		cin >> a >> b;
		if(a < b) swap(a,b);
		if(a == b){
			cout << a << endl;
			continue;
		}
		long long t = a - b;
		bool f = 1;
		for(int i = 2;i * i <= t;i++){
			if(t % i == 0){
				f = 0;
				break;
			}
		}
		if(f){
			cout << min(cl(a,t) * cl(b,t) * t,a * b) << endl;
		}else{
			long long mn = 1e16;
			for(int i = 1;i * i <= t;i++){
				if(t % i == 0){
					mn = min(mn,cl(a,t / i) * cl(b,t / i) * (t / i));
				}
			}
			cout << min(mn,a * b) << endl;
		}
	}
	return 0;
}
