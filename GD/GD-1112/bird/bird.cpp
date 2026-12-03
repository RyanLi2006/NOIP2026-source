#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
const int base = 131;
int c , T , n , p , cnt;
map<int , int> mp;
int a[5005] , cc[5005] , mark[500005];
struct node{
	int l , r , x;
} b[500005];
int qpow(int a , int b){
	int res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void dfs(int x){
	if(x > cnt){
		for(int i = 1 ; i <= n ; i++) cc[i] = a[i];
	//	if(mark[])
		for(int i = 1 ; i <= cnt ; i++){
			if(!mark[i]) continue;
			for(int j = b[i].l ; j <= b[i].r ; j++) cc[j] = b[i].x;
		} 
		int po = 0 , sum = 0;
		for(int i = 1 ; i <= n ; i++){
			po = (po * base % mod + cc[i]) % mod; 
			sum += cc[i];
		}
		mp[po] = qpow(p , sum);
		
		return ;
	}
	mark[x] = 1;
	dfs(x + 1);
	mark[x] = 0;
	dfs(x + 1);
} 
signed main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	cin >> c >> T;
	while(T--){
		mp.clear();
		cin >> n >> p;
		for(int i = 1 ; i <= n ; i++){
			cin >> a[i];
		}
		cnt = 0;
		for(int i = 1 ; i <= n ; i++){
			for(int j = i ; j <= n ; j++){
				for(int k = i ; k <= j ; k++){
					b[++cnt] = {i , j , k};
				}
			}
		}
		random_shuffle(b + 1 , b + 1 + cnt); 
		dfs(1);
		int ans = 0;
		for(auto i : mp){
			ans += i.second;
		} 
		cout << ans << "\n";
	}
	return 0;
}
