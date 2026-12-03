#include<bits/stdc++.h>
using namespace std;
int n,p;
int a[5005];
int b[5005];
int mod = 1e9 + 7;
int ans = 0;
int qp(int x,int n){
	int ans = 1;
	while(n){
		if(n % 2) ans = ans * x % mod;
		x = x * x % mod;
		n /= 2; 
	}
	return ans;
}
bool check(){
	for(int i = 1;i <= n;i++){
		if(b[i] != a[i] && b[i] != i){
			if(b[i] < i){
				for(int j = b[i];j < i;j++){
					if(b[j] == i) return false;
				}
			}else{
				for(int j = i + 1;j <= b[i];j++){
					if(b[j] == i || b[j] == 0) return false;
				}
			}
		}
	}
	return true;
}
void dfs(int now){
	if(now == n + 1){
		if(check()){
			for(int i = 1;i <= n;i++) cout << b[i] << ' ';
			cout << endl;
			int sum = 0;
			for(int i = 1;i <= n;i++) sum += b[i];
			ans += qp(p,sum);
		}
		return ;
	}
	if(a[now] == 0) dfs(now + 1);
	for(int i = 1;i <= n;i++){
		b[now] = i;
		dfs(now + 1);
		b[now] = 0;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	if(c <= 2){
		while(t--){
			cin >> n >> p;
			for(int i = 1;i <= n;i++){
				cin >> a[i];
			}
			dfs(1);
			cout << ans << endl;
			ans = 0;
		}
	}
	return 0;
}
