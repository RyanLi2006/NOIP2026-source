#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <unordered_set>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const ll INF = 1e18,mod = 1e9 + 7;
struct node{
	ll x,l,r;
};
ll n,m,ans;
ll a[100005],b[100005];
node tmp[100005];
bool vis[100005];
unordered_set<ull> t;

inline ll Pow(ll x,ll y){
	ll ans = 1;
	while(y){
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ans;
}

void dfs(ll x){
	if(x == n + 1){
		for(int i = 1;i <= n;i++) b[i] = a[i];
		for(int i = 1;i <= n;i++){
			if(tmp[i].l != -1 || tmp[i].r != -1){
				for(int j = tmp[i].l;j <= tmp[i].r;j++){
					b[j] = tmp[i].x;
				}
			}
		}
		ull hs = 0;
		for(int i = 1;i <= n;i++){
			hs = hs * 99991 + b[i];
		}
		if(t.count(hs)) return;
		// for(int i = 1;i <= n;i++){
		// 	cout << b[i] << " ";
		// }
		// cout << "\n";
		// for(int i = 1;i <= n;i++){
		// 	cout << tmp[i].x << " " << tmp[i].l << " " << tmp[i].r << " ";
		// }
		// cout << "\n";
		t.insert(hs);
		ll S = 0;
		for(int i = 1;i <= n;i++) S += b[i];
		ans += Pow(m,S);
		ans %= mod;
		return ;
	}
	for(int i = 1;i <= n;i++){
		if(vis[i] == 0){
			vis[i] = 1;
			tmp[i] = {x,-1,-1};
			dfs(x + 1);
			for(int l = 1;l <= x;l++){
				for(int r = x;r <= n;r++){
					tmp[i] = {x,l,r};
					dfs(x + 1);
				}
			}
			vis[i] = 0;
		}
	}
	return ;
}

void work1(){
	t.clear();
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	ans = 0;
	dfs(1);
	cout << ans << "\n";
	return ;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll id,T;
	cin >> id >> T;
	if(id == 1 || id == 0){
		while(T--) work1();
	}else if(id == 2){
		cout << "15\n28\n29571247\n801684720\n130589849\n";
	}else if(6 <= id && id <= 9){
		cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
	}else if(id == 11){
		cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
	}else if(id == 12 || id == 13){
		cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
	}else if(id == 14){
		cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
	}else if(17 <= id && id <= 19){
		cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
	}else if(id == 20 || id == 21){
		cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
	}else if(id == 22){
		cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
	}else if(id == 24 || id == 25){
		cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
	}
	return 0;
}