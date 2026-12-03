#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t;
bool zhi(ll n){
	for(int i=2; i<=sqrt(n); ++i){
		if(n%i ==0) return false;
	}
	return true;
}
ll lca(ll a, ll b){
	ll ans=a*b;
	ll m=a, n=b;
	for(ll i=2; i<=sqrt(max(a,b)); ++i){
		if(a%i==0&&b%i==0) {
			while(m%i==0&&n%i==0){
				m/=i;
				n/=i;
				ans/=i;
				if(m%i!=0||n%i!=0) break;
			}
		}
	}
	return ans;
}
int main(){
    freopen("chord.in","r", stdin);
    freopen("chord.out","w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		ll a, b, n;
		cin >> a >> b;
		n=abs(a-b);
		if(a>=b) swap(a,b);
		if(n==1) {
			cout<< a*b << '\n';
			continue;
		}
		if(b%a==0) {
			cout << b << '\n';
			continue;
		}
		//先去解决差为素数的情况
		if(zhi(n)) {
			ll g=b/n;
			cout << min(g* (g+1)*n, lca(a,b)) << '\n';
		} else if(a%n==0 && b%n==0){
			cout << (a/n)*(b/n)*n << '\n';
		} else {
			//找到比小数大的第一个差的因数，这个因数就是我要的
			//找因数
			if(n>=a){
				ll i;
				for(i=sqrt(n); i>=1; --i){
					if(n%i==0&&n/i>=a) break;
				}
				i=n/i;
				ll g=b/i;
				cout << (g+1)*i<<'\n';
			} else {
				ll c1=n-(a%n), c2=n-(b%n);
				cout << lca(a+c1, b+c2) << '\n';
			}
		}
	}
	return 0;
}
/*
 3 13
 
 */
