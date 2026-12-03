//多测要清空，记得开ll，一定要打对拍，检查文件夹名字，检查freopen 
//注意边界条件 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 5005 , MOD = 1e9 + 7;
ll a[N];
map<vector<ll> ,ll> mp;
ll qp(ll a , ll b){
	ll res = 1;
	while(b){
		if(b & 1){
			(res *= a) % MOD;
		}
		(a *= a) % MOD;
		b >>= 1;
	}
	return res;
}
void solve(){
	mp.clear();
	ll n , p , ans = 0, sum = 0;
	cin >> n >> p;
	vector<ll> x;
	for(int i = 1;  i  <= n ; i++){
		cin >> a[i];
		sum += a[i];
		x.emplace_back(a[i]);
	} 
	(ans += qp(p , sum)) % MOD;
	mp[x]++;
	for(int i = 1 ; i <= n; i++){
		vector<ll> nw = x;
		int s = sum;
		for(int l = i; l >= 1 ; l--){
			//cout << 'l' << l << '\n';
			ll la = nw[l - 1];
			nw[l - 1] = i;
			mp[nw]++;
			s += i - la;
			if(mp[nw] == 1){
				(ans += qp(p , s)) % MOD;
			}
			vector<ll> nw_ = nw;
			for(int r = i + 1; r <= n ; r++){
				//cout << 'r' << r << '\n';
				if(nw_[r - 1] == i) continue;
				ll la = nw_[r - 1];
				nw_[r - 1] = i;
				mp[nw_]++;
				s += i - la;
				if(mp[nw_] == 1){
					(ans += qp(p , s)) % MOD;
				}
			}
		}
	}
	/*for(auto x : mp){
		for(auto u : x.first){
			cout << u << ' ';
		}
		cout << '\n';
	}*/
	cout << ans << '\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c , t;
	cin >> c >> t;
	while(t--){
		solve();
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
考虑暴力枚举所有情况
枚举一个点的lr是n^2，使用map+hash进行check单次是log，总时间复杂度n^3logn 
时间不够了也别hash了，直接vector暴力吧；
STL map神力 
神了我没有注意到有若干次歌唱
既然如此那就意味着每个点都可以是1-n的任意值 
不行我又想错了。 
时间来不及了。
*/
