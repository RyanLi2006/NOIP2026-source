#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
#define one first
#define two second
#define mp(a,b) make_pair((a),(b))
const int maxn = 1e5 + 1;
int p[maxn];
bitset<maxn>vis;
void init(){
	for(int i = 2; i < maxn; i++){
		if(!vis[i]) p[++p[0]] = i;
		for(ll j = 1; j <= p[0] && p[j] * i < maxn; j++){
			vis[i * p[j]] = 1;
			if(i % p[j] == 0) break;
		}
	}
}

pii bit[maxn]; int cnt;
void sep(int x){
	cnt = 0;
	for(int i = 1; x > 1 && i <= p[0]; i++){
		if(x % p[i] == 0){
			bit[++cnt] = mp(p[i], 0);
			while(x % p[i] == 0){
				x /= p[i];
				bit[cnt].two++;
			}
		}
	}if(x > 1) bit[++cnt] = mp(x, 1);
}

ll a, b, D;
ll d = 1, ans = (1ll<<62);

void dfs(int x){
	if(x == cnt + 1){
		for(ll X = ceil(1.0 * b / d); X <= (a + 3 * b / d); X++){
			if(__gcd(D / d, X) == 1){
				ans = min(ans, X * (d * X + D));
				return;
			}
		}
	}int d1 = d;
	dfs(x + 1);
	for(int i = 1; i <= bit[x].two; i++){
		d *= bit[x].one;
		dfs(x + 1);
	}d = d1;
}

int main(){
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	int c, t; scanf("%d%d", &c, &t);
	init(); 
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a < b) swap(a, b);
		if(a == b){printf("%lld\n", a); continue;}
		D = a - b; sep(D);
		d = 1, ans = (1ll<<62);
		dfs(1);
		printf("%lld\n", ans);
	}return 0;
}
