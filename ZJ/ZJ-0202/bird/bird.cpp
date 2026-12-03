#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define fi first
#define se second
#define File(s) freopen(s".in","r",stdin); freopen(s".out","w",stdout);
#define IOS ios::sync_with_stdio(false); cin.tie(0),cout.tie(0)
#define ull unsigned long long
const int N = 5e3 + 10;
const LL mod = 1e9 + 7;
const ull base = 31;
int n; LL p;
int a[N],b[N];
LL pw[N];
unordered_map<ull,int> mp;
unordered_map<ull,int> mp2;
LL ans = 0;
void dfs(){
	ull hsh = 1;
	for(int i=1;i<=n;i++)
		hsh = hsh * base + b[i];
	if(mp[hsh]) return ;
	mp[hsh] = 1;
	LL res = 1;
	ull hsh2 = 1;
	for(int i=1;i<=n;i++){
		int x = (b[i] == 0) ? a[i] : b[i];
		hsh2 = hsh2 * base + ((b[i] == 0) ? a[i] : b[i]);
		res = res * pw[x] % mod;
	}
	if(mp2[hsh2] == 0){
		mp2[hsh2] = 1;
		ans = (ans + res) % mod;
	}
	vector<int> vec(n+1);
	for(int i=1;i<=n;i++) vec[i] = b[i];

	for(int x=1;x<=n;x++){
		for(int l=x;l>=1;l--){
			for(int r=x;r<=n;r++){
				for(int i=1;i<=n;i++){
					if(vec[i] == 0 && l <= i && i <= r) b[i] = x;
					else b[i] = vec[i];
				}
				dfs();
			}
		}
	}
	return ;
}
void solve(){
	cin >> n >> p;
	for(int i=1;i<=n;i++)
		cin >> a[i];
	for(int i=1;i<=n;i++)
		b[i] = 0;
	pw[0] = 1;
	for(int i=1;i<=n;i++)
		pw[i] = pw[i-1] * p % mod;
	mp.clear();
	mp2.clear();
	ans = 0;
	dfs();
	cout << ans << "\n";
}
int main(){
	IOS;
	File("bird");
	int c,T;
	cin >> c >> T;
	while(T -- )
		solve();
	return 0;
}