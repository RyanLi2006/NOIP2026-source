#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
int n , w , a[N];
ll ans;
bool check(int p[] , int l , int r){
	if(l > r) return 1;
	bool flag = 1;
	for(int i = l;i <= r;i++){
		if((p[i] < l || p[i] > r) && a[i]) return 0;
		if(i < p[i]){
			for(int j = i+1;j <= p[i];j++)
				if(p[j] <= i) flag = 0;
		}
		if(p[i] < i){
			for(int j = p[i];j <= i-1;j++)
				if(p[j] >= i) flag = 0;
		}
	}
	if(flag) return 1;
	for(int i = l;i <= r;i++){
		if(p[i] == a[i]){
			if(check(p , l , i-1) && check(p , i+1 , r)) return 1;
		}
	}
	return 0;
}
ll qpow(ll x , ll k){
	ll ans = 1;
	while(k){
		if(k & 1) ans *= x;
		k >>= 1;
		x *= x;
	}
	return ans;
}
void dfs(int now , int p[]){
	if(now > n){
		if(check(p , 1 , n)){
			ll sum = 0;
			for(int i = 1;i <= n;i++) sum += p[i];
			ans += qpow(w , sum);
//			for(int i = 1;i <= n;i++) cout << p[i] << ' ';
//			cout << endl;
		}
		return;
	}
	for(int i = 0;i <= n;i++){
		p[now] = i;
		dfs(now+1 , p);
	}
}
void mian(){
	scanf("%d%d" , &n , &w);
	for(int i = 1;i <= n;i++) scanf("%d" , &a[i]);
	int p[10];
	ans = 0;
	dfs(1 , p);
	cout << ans << endl;
}
int main(){
	
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	
	int c , T;
	scanf("%d%d" , &c , &T);
	while(T--) mian();
	
	fclose(stdin);
	fclose(stdout);

	return 0;
}
//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0

