#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5555, mod = 1e9 + 7;
int a[N];
int tp[N];

bool have[700000];
bool use[N];

int n, p;
int ans;

int qp (int x, int y){
	int res = 1;
	
	while(y){
		if (y & 1){
			res *= x;
			res %= mod; 
		}
		
		x *= x;
		x %= mod;
		
		y >>= 1;
	}
	
	return res;
}

void dfs(int x, int q){
	if (x == n + 1){
		int num = 0, res = 0;
		for (int i = 1; i <= n; i++){
			num = num * 10 + tp[i];
			res += tp[i]; 
		}
		
		if (!have[num]){
			have[num] = true;

			ans += qp(p, res);
			ans %= mod;			
		}
		
		return;
	}

	if (x != a[x]){
		bool pd = false;
		for (int i = 1; i <= x; i++){
			if (tp[i] == x && a[i] != x){
				pd = true;
				break;
			}
		}
		
		if (!pd){
			tp[x] = a[x];
		
			dfs(x + 1, 0);
		}
	}
	
	if (q != 0){
		tp[x] = q;
		
		dfs(x + 1, q);
	}
	
	for (int i = x; i <= n; i++){
		
		for (int j = x; j <= i; j++) tp[j] = i;	
		
		if (use[i]) continue;
		
		use[i] = true;
		
		dfs(x + 1, i);
		
		use[i] = false;
	}
	
	return;
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int id;
	scanf("%lld", &id);
	
	int T;
	scanf("%lld", &T);
	
	while(T--){
		for (int i = 1; i <= 666666; i++) have[i] = false;
		
		ans = 0;
		
		scanf("%lld%lld",&n, &p);
		
		for (int i = 1; i <= n; i++){
			scanf("%lld", &a[i]);
		}
		
		dfs(1, 0);
		
		printf("%lld\n", ans);		
	}	
	
	return 0;
}
//蓬山此去无多路, 青鸟殷勤为探看 
//此情可待成追忆
//人有悲欢离合
//相顾无言 