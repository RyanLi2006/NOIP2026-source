#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a, int b){
	if(b==0) return a;
	return gcd(b, a%b);
} 
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		int a, b;
		cin >> a >> b;
		if(a>b) swap(a, b);
		int x=a, y=b;
		if(b-a==1) cout << a*b << "\n";
		else if(b%a==0){
			cout << b << "\n";
		}else{
			int ans=0;
			int diff=b-a;
			if(diff<a){
				int mod=b%diff;
				ans=(a+(diff-mod))*(b+(diff-mod))/gcd(b+(diff-mod), a+(diff-mod));
			}else{
				bool f=0;
				for(int i = 2; i <= sqrt(diff)+1; i++){
					if(diff%i==0){
						while(diff%i==0){
							if(diff/i<a){
								f=1;
								break;
							}
							diff/=i;
						}
					}
					if(f) break;
				}
				int mod=diff-a;
				ans=b+mod;
			}
			cout << min(ans, x*y/gcd(x, y)) << "\n";
		}
	}
	return 0;
}
