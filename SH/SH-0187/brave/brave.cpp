#include<bits/stdc++.h>

using namespace std;

namespace specialA{  // O(rlogr Q)
	// strategy: cal based on ri
	void solve(){
		long long n,q; cin >> n >> q;
		// input
//		cout << n << '\n';
		vector<long long> a(n+10);
		for(int i = 1; i <= n; i ++)
			cin >> a[i];
		map<long long,long long> mp_init;
		for(int i = 1; i <= n; i ++){
			int x; cin >> x;
			mp_init[x] = a[i];
		}
		//
		while(q --){
			// init
			map<long long,long long> mp;
			for(auto x: mp_init)
				mp[x.first] = x.second;
			//
			long long b,y,r; cin >> b >> y >> r;
			int dir = 1;
			// simulate
			for(int i = 1; i <= r; i ++){
				y += dir;
				if(b >= mp[y]){
					b += mp[y];
					mp[y] = 0;
				}
				else if(b < mp[y]){
					dir *= -1;
				}
			}
			cout << b << ' ';
			//
		}
		cout << '\n';
	}
	int mian(int T){
		while(T --){
			solve();
		}
		return 0;
	}
}

namespace specialC{
	void solve(){
		long long n,q; cin >> n >> q;
		vector<long long> a(n+10), x(n+10);
		for(int i = 1; i <= n; i ++)
			cin >> a[i];
		for(int i = 1; i <= n; i ++)
			cin >> x[i];
		// exit: 2 conditions.    A) ri exceeds     B) unable to attack
		while(q --){
			long long b,y,r; cin >> b >> y >> r;
			r -= x[1]-y;
			for(int i = 1; i <= n; i ++){
				if(b < a[i]) break;
				if(x[i]-x[1] > r) break;
				b += a[i];
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	int mian(int T){
		while(T --){
			solve();
		}
		return 0;
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,T; cin >> c >> T;
	if(c == 1 || c == 2 || c>=4&&c<=6)  // special A
		specialA::mian(T);
	else if(c>=15&&c<=17)  // special C
		specialC::mian(T);
	
	return 0;
} 
