#include<bits/stdc++.h>
#define int long long
using namespace std;
const int P = 1e9 + 7;
void solve(){
	int n , p;
	cin >> n >> p;
	vector<int> a(n);
	for(int i = 0; i < n; ++ i) cin >> a[i];
	queue<vector<int>> q;
	map<vector<int> , int > s;
	q . push(a);
	while(q . size()){
	//	cerr <<"ddd";
		auto res = q . front(); q . pop();
		if(s.count(res)) continue;
		s[res] = 1;
		for(int l = 0; l < n; ++ l){
			for(int r = l; r < n; ++ r){
				for(int x = l; x <= r; ++ x){
					vector<int> tmp; tmp = res;
					for(int i = l;i <= r; ++ i)
						tmp[i] = x + 1;
				//	cout << s . size() << '\n';
				//	cerr <<"upd : "<< l << ' ' << r << ' ' << x <<' '<<tmp[0] << ' ' << s . count(tmp) << '\n';
					if(!s.count(tmp)){
					//	cout <<"why???";
					//	cerr << "great!" << '\n';
						q . push(tmp);
					}
				}
			}
		}
	}
	//cerr << "size" << s . size()<<'\n'; 
	int ans = 0;
	map<int , int> cnt;
	for(auto res : s){
		int sum = 0;
		for(int tmp : res . first) sum += tmp;
		cnt[sum] ++;
	}
	int now = 1;
	for(int i = 0; i <= 100; ++ i){
		ans = (ans + cnt[i] * now) % P;
		now *= p; now %= P;
	}
	cout << ans << '\n';
}
signed main(){
	freopen("bird.in" , "r" , stdin); 
	freopen("bird.out" , "w" , stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c , t;
	cin >> c >> t;
	while(t --) solve();
	return 0;
} 
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
