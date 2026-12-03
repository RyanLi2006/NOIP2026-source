#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxk = 1e5;
const ll llmax = 2e18;
int primes[maxk + 9], cnt = 0;
bool is_prime[maxk + 9];
int vals[59], exst[59], cha, a, b, num;
ll ans = 0;
void init(){
	for(int i = 2;i <= maxk;i++){
		if(is_prime[i]) continue;
		for(int j = 2 * i;j <= maxk;j += i){
			is_prime[j] = 1;
		}
	}
	for(int i = 2;i <= maxk;i++){
		if(!is_prime[i]){
			primes[++cnt] = i;
		}
	}
}
void dfs(int now, int val){
	if(now == num + 1){
		int x = (a % val == 0 ? 0 : val - a % val);
		ans = min(ans, (ll)(a + x) / val * (ll)(b + x));
		return ;
	}
	int ts = 1;
	for(int i = 0;i <= exst[now];i++){
		dfs(now + 1, val * ts);
		ts *= vals[now];
	}
} 
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	init();
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		cha = b - a, num = 0;
		
		ans = llmax;
		if(cha == 0){
			cout << a << "\n";
			continue;
		}
		for(int i = 1;i <= cnt && cha >= primes[i];i++){
			int tot = 0;
			while(cha % primes[i] == 0){
				tot++;
				cha /= primes[i];
			}
			if(tot){
				vals[++num] = primes[i];
				exst[num] = tot;
			}
		}
		if(cha > 1){
			vals[++num] = cha;
			exst[num] = 1;
		}
		dfs(1, 1);
		cout << ans << "\n";
	}
	return 0;
} 
