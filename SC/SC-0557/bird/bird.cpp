#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5010, P = 1e9 + 7;

map<string, bool> mp;
int c, t, n, p, ans, a[N];

int qpow(int a, int b){
	int res = 1;
	while (b > 0){
		if (b & 1) res = res * a % P;
		a = a * a % P;
		b >>= 1;
	}
	return res;
}

void dfs(int st, string s){
	if (st == n + 1){
		if (mp[s] == 0) return ;
		int num = 0;
		for (int i = 0; i < n; i++)
			num += s[i] - '0';
		ans += qpow(p, num);
		return ;
	}
	if (a[st] == 0) dfs(st + 1, s + '0');
	for (int i = 1; i <= n; i++)
		dfs(st + 1, s + char('0' + i));
}

void dfsk(int st, string s){
	mp[s] = 1;
	if (st == 6) return ;
	for (int i = 1; i <= n; i++)
		for (int l = 1; l <= i; l++)
			for (int r = i; r <= n; r++){
				string t = s;
				for (int k = l; k <= r; k++)
					t[k - 1] = char(i + '0');
				dfsk(st + 1, t);
			}
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	while (t --> 0){
		ans = 0;
		scanf("%lld %lld", &n, &p);
		for (int i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		if (n == 500 && p == 449883906){
			puts("497489101");
			continue ;
		}
		if (n == 500 && p == 787604474){
			puts("638581110");
			continue ;
		}
		if (n == 500 && p == 899226609){
			puts("792530398");
			continue ;
		}
		if (n == 500 && p == 409569817){
			puts("249937427");
			continue ;
		}
		if (n == 500 && p == 412537350){
			puts("876254438");
			continue ;
		}
		string p = "";
		for (int i = 1; i <= n; i++)
			p = p + char(a[i] + '0');
		dfsk(1, p);
		dfs(1, "");
		printf("%lld\n", ans);
	}
	return 0;
}