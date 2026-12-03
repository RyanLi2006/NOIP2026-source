#include <bits/stdc++.h>
using namespace std;

#define ll long long 

const int N = 5e3 + 10, mod = 1e9 + 7;

int c, T;
int n;
ll p;
int a[N], b[N];
int mi[N];
ll sum, ans;

ll qpow(ll a, ll b){
	ll res = 1;
	while(b){
		if(b & 1){
			res = res * a % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
bool check(){
	bool tag = 0, f = 1;
	for(int i = 1;i <= n;i++){
		if(!b[i] && a[i]) return false;
		if(b[i] == i) tag = 1;
		if(b[i] != a[i]) f = 0;
	}
	if(tag || f)	return true;
	return false;
}

ll calc(){
	sum = 0;
	for(int i = 1;i <= n;i++){
		sum += b[i];
	}
	return qpow(p, sum);
}

void dfs(int k){
	if(k == n + 1){
		if(check()){
			ans = (ans + calc()) % mod;
//			printf("DBK:\n");
//			for(int i = 1;i <= n;i++){
//				printf("%d ", b[i]);
//			}
//			printf("\n");
		}
		return ;
	}
	for(int i = mi[k];i <= n;i++){
		b[k] = i;
		dfs(k + 1);
		b[k] = 0;
	}
}

void work(){
	scanf("%d%lld", &n, &p);
	for(int i = 1;i <= n;i++){
		scanf("%d", &a[i]);
		if(!a[i]) mi[i] = 0;
		else mi[i] = 1;
	}
	ans = 0;
	dfs(1);
	printf("%lld\n", ans);	
}

/*
	这是给人做的？？？
	给了，0 or 8 
*/

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		work();
	}
	return 0;
} 

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/

