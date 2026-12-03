#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 1000000007
int n, p;
int a[20], prob[20];
ll ans;
ll read(){
	char c = getchar();
	while (c < '0' || c > '9')
		c = getchar();
	long long a = 0;
	while (c >= '0' && c <= '9'){
		a = a * 10 + c - '0';
		c = getchar();
	}
	return a;
}
void dfs(int cur){
	if (cur == n){
		ll ans1 = 1;
		for (int i = 1; i <= n; i++)
		{
			if (prob[i] != a[i] && prob[i] && prob[prob[i]] != prob[i] && ((prob[prob[i]] <= i && prob[i] > i) || (prob[prob[i]] >= i && prob[i] < i)))
				return;
			if (prob[i] != a[i] && prob[i] && !prob[prob[i]])
				return;
			for (int j = 1;j <= prob[i]; j++)
				ans1 = ans1 * p % mod;
		}
		ans += ans1;
		return;
	}
	for (int i = 1; i <= n; i++)
	{
		prob[cur + 1] = i;
		dfs (cur + 1);
		prob[cur + 1] = 0;
	}
	if (a[cur + 1] == 0)dfs(cur + 1);
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	cout.tie(0);
	int c, ttt;
	cin >> c >> ttt;
	while (ttt--, ttt >= 0){
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		ans = 0;
		dfs(0);
		cout << ans << endl;
	}
	fclose(stdin);	fclose(stdout);
	return 0;
}
