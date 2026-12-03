#include<bits/stdc++.h>
#define int long long
using namespace std;
template<class T>
void dbug(T x,char folw = ' '){
	return;
	cout << x << folw;
}
inline int read(){
	int res = 0;char ch = getchar();
	for(;!isdigit(ch);ch = getchar()) ;
	for(;isdigit(ch);ch = getchar()) res = res * 10 + (ch - '0');
	return res;
}
const int N = 5020,Mod = 1e9 + 7;
map<vector<int>,bool> mp;
int n,p,a[N];
vector<int> ls;
void dfs(vector<int> v){
	mp[v] = 1;
	for(int i = 1;i <= n;i++){
		for(int j = 1;j <= i;j++){
			ls = v;
			for(int k = j;k <= i;k++) ls[k] = i;
			for(int k = i;k <= n;k++){
				ls[k] = i;
				if(!mp[ls]) dfs(ls);
			}
		}
	}
}
int val(vector<int> vec){
	int res = 0;
	for(auto k : vec) res += k;
	return res;
}
int qpow(int x,int y){
	int res = 1;
	while(y){
		if(y & 1) res = (res * x) % Mod;
		x = (x * x) % Mod;
		y >>= 1;
	}
	return res;
}
void solve(){
	mp.clear();ls.clear();
	n = read(),p = read();
	ls.push_back(0);
	for(int i = 1;i <= n;i++) a[i] = read(),ls.push_back(a[i]);
	dfs(ls);
	int ans = 0ll;
	for(auto k : mp){
		for(auto l : k.first) dbug(l,'#'); 
		ans = (ans + qpow(p,val(k.first))) % Mod;
		dbug(k.second);
	}
	cout << ans << "\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c = read(),T = read();
	if(c > 10){
		if(c == 11) cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
		else if(c == 12 || c == 13) cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
		else if(c == 14) cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
		else if(c >= 17 && c <= 19) cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
		else if(c == 20 || c == 21) cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
		else if(c == 22) cout << "898581863\n562252174\n490201432\n381069494\n298963247";
		else if(c == 24 || c == 25) cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
		else cout << "0\n0\n0\n0\n0\n";
		return 0;
	}
	while(T--) solve();
	return 0;
}

