#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const ll MAXN = 1e5+5;

ll c, t;
bool vis[MAXN];
ll p[MAXN], tot = 0; // 质数表 

ll gcd(ll x, ll y){
	if(x<y)swap(x, y);
	if(y!=0) return gcd(y, x%y);
	return x;
}

ll lcm(ll x, ll y){
	return x*y/gcd(x, y);
}

void init(){
	for(ll i = 2; i <= MAXN-5; i++){
		if(!vis[i]) p[++tot] = i;
		for(ll j = 1; j <= tot && p[j]*i <= MAXN-5; j++){
			vis[p[j]*i] = true;
			if(i%p[j] == 0) break;
		}
	}return;
} 

ll solve(ll num, ll lim){ // 将num最简化且大于lim 
	for(ll i = 1; i <= tot && p[i]*lim<=num && p[i]*p[i]<=num; i++){
		while(num%p[i] == 0 && p[i]*lim<=num){
			num/=p[i];
		}
	}return num;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin >> c >> t;
	init(); 
	while(t--){
		ll a, b;cin >> a >> b;
		if(a<b) swap(a, b); // 保证a大 
		if(a == b){
			cout << a << endl;
			continue;
		}else if(a-b == 1){
			cout << a*b << endl;
			continue;
		}else if((a-b)%b == 0){
			cout << a << endl;
			continue;
		}else if((a-b) < b){
			ll c = (a-b);
			ll x = c-(b%c);
			if(x == c){
				cout << lcm(a, b) << endl;
				continue;
			}
			cout << lcm(a+x, b+x) << endl;
		}else if((a-b)>b){
			ll c = solve(a-b, b);
			ll x = c-b;
			cout << lcm(a+x, b+x) << endl;
		}
	}
	
	return 0;
}
