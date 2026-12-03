#include<bits/stdc++.h>
using namespace std;
long long res = 0, mod = 1e9+7, n, p, a[10];;
bool book[10000005];
long long qp(long long u, long long t){
	long long res = 1;
	while(t){
		if(t&1){
			res = (res*u)%mod;
		}
		u = (u*u)%mod;
		t>>=1;
	}
	return res;
}
bool check(int u){
	while(u){
		if(u%10>n)return 0;
		u/=10;
	}
	return 1;
}
long long sum(int u){
	int r = 0;
	while(u){
		r+=u%10;
		u/=10;
	}
}
void dfs(int u){
	res+=qp(p, sum(u));
	int tmp = u;
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= n; j++){
			for(int k = i; k <= j; k++){
				for(int q = i; q<= j; q++){
					tmp-=u%(qp(10, (n-q+1)))/qp(10, n-q)*qp(10, n-q);
					tmp+=k*qp(10, n-q);
				}
				if(!book[tmp]&&check(tmp)){
					book[tmp] = 1;
					dfs(tmp);
				}
			}
		}
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--){
		res = 0;
		memset(book, 0, sizeof book);
		cin >> n >> p;
		int st = 0;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			st*=10;
			st+=a[i];
		}
		book[st] = 1;
		dfs(st);
		cout << res << endl;
	}
	return 0;
} 
