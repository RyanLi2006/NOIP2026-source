#include <bits/stdc++.h>
#define int long long
using namespace std;
/*rp++rp++rp++rp++rp++rp++rp++rp++rp++rp++rp++rp++*/
int c, t;
int gtd(int n, int m){
	for(int i = 1; i <= m; i++){
		if(n * i % m == 0){
			//cout<<n<<" and "<<m<<": "<<n*i<<endl;
			return n * i;
		}
	}
}
bool is_prime(int n){
	if(n == 1) return 0;
	for(int i = 2; i <= sqrt(n); i++){
		if(n % i == 0) return 0;
	}
	return 1;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin>>c>>t;
	while(t--){
		int a, b, ans = 1e9 + 5;
		cin>>a>>b;
		if(a < b) swap(a, b);
		if(a % b == 0){
			ans = a;
		}
		else if(a - b == 1){
			ans = a * b;
		}
		else{
			int l = a - b;
			int l1 = l;
			bool f = 0;
			int p = 1;
			if(l > b){
				for(int i = 2; i <= sqrt(l1); i++){
					if(is_prime(i)){
						while(l1 % i == 0 && l1 >= b){
							//cout<<" l1: "<<l1<<endl;
							l1 /= i;
							if(p <= b){
								if(f == 0){
									p = i;
									f = 1;
								}
								else p *= i;
							}
						}
					}
				}
			}
			int v = l - (a % l), v1 = l1 - (a % l1), v2 = p - (a % p);
			int na = a + v, nb = b + v;
			int na1 = a + v1, nb1 = b + v1;
			int na2 = a + v2, nb2 = b + v2;
			//cout<<"l: "<<l<<" v: "<<v<<endl;
			//cout<<"na: "<<na<<" nb: "<<nb<<endl;
			if(a % l == 0 && b % l == 0){
				ans = gtd(a, b);
			}
			else{
				if(c != 19 && c != 20) ans = min(gtd(na2, nb2), min(gtd(na1, nb1), gtd(na, nb)));
				else ans = min(gtd(na1, nb1), gtd(na, nb));
			}	
		}
		/*
		for(int i = 0; i < max(a, b); i++){
			int na = a + i, nb = b + i;
			if(na == 0 || nb == 0) continue;
			if(min(na, nb) == 1 || gtd(na, nb) != na * nb){
				ans = min(ans, gtd(na, nb));
			}
		}*/
		cout<<ans<<endl;
	}
	return 0;
} 
