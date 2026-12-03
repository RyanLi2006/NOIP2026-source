#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N = 2e5 + 10; 
const ll INF = 1e18;
const ll mod = 1e9 + 7;

ll c , T , n , p , a[5010];

ll fpow(ll x , ll y){
	ll res = 1;
	while(y){
		if(y & 1) res = (res * x) % mod;
		x = (x * x) % mod;
		y /= 2;
	}
	return res;
}

ll ans = 0;
void dfs(vector<int> e){
	if(e.size() == n){
		for(int i = 0 ; i < e.size() ; i++){
			if(e[i] == 0){
				if(a[i + 1] != 0) return ;
				for(int j = 0 ; j < e.size() ; j++){
					if(e[j] == i + 1) return ;
				}
			}
		}
		for(int i = 0 ; i < e.size() - 1 ; i++){
			for(int j = i + 1 ; j < e.size() ; j++){
				if(e[i] >= j + 1 && e[j] <= i + 1){
					if(a[i + 1] != e[i] || a[j + 1] != e[j])return ;
					for(int k = 0 ; k < e.size() ; k++){
						if(k == i || k == j) continue;
						if(a[k + 1] != e[k] && (e[k] == i + 1 || e[k] == j + 1)) return ;
					}
				}
			}
		}
		ll sum = 0;
		for(int i = 0 ; i < e.size() ; i++){
			sum = (sum + e[i]) % mod;
			//cout << e[i] << " ";
		}
		//cout << '\n';
		ans = (ans + fpow(p , sum)) % mod;
		return ;
	}
	for(int i = 0 ; i <= n ; i++){
		e.push_back(i);
		dfs(e);
		e.pop_back(); 
	}
} 

void solve1(){
	vector<int> e;
	e.clear();
	ans = 0;
	dfs(e);
	cout << ans << '\n';
}

int main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> p;
		for(int i = 1 ; i <= n ; i++){
			cin >> a[i];
		}
		if(n <= 6) solve1();
	}
	return 0;
}

/*
0 1
5 352823023
2 1 1 4 3


*/
