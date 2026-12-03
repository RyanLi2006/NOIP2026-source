#include<bits/stdc++.h>
#define int long long
using namespace std;
/*
0 <= S <= n^2
对于相同S的可达序列，记录其个数 
最后用个数乘以 p^S 
p=1时，求：有多少个不同的可达序列 
修改：选择一个区间[l,r]，i in [l,r] 
	  把ai全部修改成x，l <= x <= r 
注意到：对于同一个x，如果修改[l,r]大于1次 
		则必然重复 
*/
const int N = 5e3 + 5, mod = 1e9 + 7;
int tst, n, p;
int arr[N], num[N], data[N];
bool book[N];
int cnt[N * N];
vector<int> v[N];
inline int qpow(int a, int b){
	int res = 1;
	while(b){
		if(b & 1){
			res = (res * a) % mod;
		}
		b >>= 1;
		a = (a * a) % mod;
	}
	return res;
}
unordered_map<string, bool> mp;
inline string get(int num){
	if(num == 0){
		return "0";
	}
	string res = "";
	while(num){
		res = (char)((num % 10) ^ 48) + res;
		num /= 10;
	}
	return res;
}
void dfs(int step){
	if(step > n){
		string s = "";
		for(int i = 1; i <= n; ++i){
			s += "#" + get(num[i]); 
		}
		if(mp[s]){
			return ;
		}
		mp[s] = 1;
		int sum = 0;
		for(int i = 1; i <= n; ++i){
			sum += num[i];
		}
		++cnt[sum];
//		printf("s : %s  sum : %d\n", s.c_str(), sum);
		return ;
	}
	//枚举操作的x 
	for(int i = 1; i <= n; ++i){
		if(!book[i]){
			book[i] = 1;
//			printf("i : %d  in\n", i);
			dfs(step + 1);
//			printf("i : %d  out\n", i);
			
			//枚举操作区间的左右边界 
			for(int l = 1; l <= i; ++l){
				for(int r = i; r <= n; ++r){
					//
					v[i].clear();
					for(int j = l; j <= r; ++j){
						v[i].push_back(num[j]);
						num[j] = i;
					}
					dfs(step + 1);
					for(int j = 0; j < v[i].size(); ++j){
						num[l + j] = v[i][j];
					}
				}
			}
			book[i] = 0;
		}
	}
	return ;
}
void solve(){
	cin >> n >> p;
	for(int i = 1; i <= n; ++i){
		cin >> arr[i];
	}
	mp.clear();
	for(int i = 0, en = n * n; i <= en; ++i){
		cnt[i] = 0;
	}
	for(int i = 1; i <= n; ++i){
		num[i] = arr[i];
	}
	dfs(1);
	int ans = 0;
	for(int i = 0, en = n * n; i <= en; ++i){
		if(cnt[i]){
			ans = (ans + cnt[i] * qpow(p, i) % mod) % mod;
//			printf("ans += %d\n", cnt[i] * qpow(p, i) % mod);
		}
	}
	cout << ans << '\n';
	return ;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> tst >> T;
	while(T--){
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
