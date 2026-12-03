#include<bits/stdc++.h>
using namespace std;
const int Mod = 1e9 + 7;
long long qpow(long long x,long long a){
	long long ans = 1;
	while(a){
		if(a & 1){
			ans = (ans * x) % Mod;
		}
		x = (x * x) % Mod;
		a >>= 1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	int c,T;
	cin>>c>>T;
	while(T--){
		long long n,p;
		cin>>n>>p;
		int a[n];
		for(int i = 0;i < n;i++){
			cin>>a[i];
		}
		int ans = 0;
		if(n == 1){
			ans = p;
			if(a[0] == 0){
				ans++;
			}
			ans %= Mod;
			cout<<ans<<endl;
			continue;
		}
		if(n == 2){
			ans = (qpow(p,2) + qpow(p,3) + qpow(p,4)) % Mod;
			if(a[0] == 0){
				ans += qpow(p,2);
				if(ans >= Mod) ans -= Mod;
				if(a[1] == 1){
					ans += p;
					if(ans >= Mod) ans -= Mod;
				}else if(a[1] == 0){
					ans++;
					if(ans >= Mod) ans -= Mod;
				}
			}
			if(a[1] == 0){
				ans += p;
				if(ans >= Mod) ans -= Mod;
				if(a[0] == 2){
					ans += qpow(p,2);
					if(ans >= Mod) ans -= Mod;
				}
			}
			if(a[0] == 2 and a[1] == 1){
				ans += qpow(p,3);
				if(ans >= Mod) ans -= Mod;
			}
			cout<<ans<<endl;
			continue;
		}
		if(n == 3){
			ans = (qpow(p,3) + 2 * qpow(p,4) + 3 * qpow(p,5) + 2 * qpow(p,6) + 3 * qpow(p,7) + 2 * qpow(p,8) + qpow(p,9)) % Mod;
			cout<<ans<<endl;
			continue;
		} 
	}
	return 0;
}
