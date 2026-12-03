#include<bits/stdc++.h>
#define MAXN 17
#define MOD 1000000006
using namespace std;
int c,t,n,p,a[MAXN],b[MAXN],s,flag[MAXN],aa[MAXN];
long long ans,P[257];

void dfs(int x){
	if(x == n+1){
		s = 0;
		for(int i = 1;i <= n;i++){
			s += b[i];
		}
		ans += P[s];
		ans %= MOD;
		return;
	}
	if(a[x] == 0){
		flag[x] = 0;
		b[x] = 0;
		dfs(x+1);
		flag[x] = 1;
	}
	for(int i = x;i <= n;i++){
		for(int j = x+1;j <= i;j++)a[j] = i;
		b[x] = i;
		dfs(x+1);
		for(int j = x+1;j <= i;j++)a[j] = aa[j];
	}
	for(int i = x-1;i >= 1;i--){
		if(flag[i] == 0)break;
		if(b[i] >= x&&(!(a[i] == b[i]&&flag[i] == 0)))break;
		b[x] = i;
		dfs(x+1);
	}
	if(a[x] != 0&&x != 1&&x != n){
		for(int i = 1;i < x;i++){
			if(b[i] >= x&&(!(a[i] == b[i]&&flag[i] == 0)))return;
		}
		b[x] = a[x];
		flag[x] = 0;
		dfs(x+1);
		flag[x] = 1;
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for(int T = 0;T < t;T++){
		ans = 0;
		cin >> n >> p;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			aa[i] = a[i];
			flag[i] = 1;
		}
		P[0] = 1;
		for(int i = 1;i <= 256;i++){
			P[i] = P[i-1];
			P[i] *= p;
			P[i] %= MOD;
		}
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
