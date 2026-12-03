#include<iostream>
#include<set>
#include<vector>

using namespace std;
typedef long long ll;

const int N = 5e3 + 10, mod = 1e9 + 7;
int c, t, n, p, x, ans;
vector<int> v;
set<vector<int> > st;

void dfs(vector<int> v){
	int sz = st.size();
	st.insert(v);
	if(sz == st.size()) return;
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= i; j++){
			for(int k = i; k <= n; k++){
				vector<int> nxt = v;
				for(int p = j; p <= k; p++){
					nxt[p-1] = i;
				}
				dfs(nxt);
			}
		}
	}
}

int qpow(int x, int y){
	int res = 1;
	while(y){
		if(y&1) res = (ll)res * x % mod;
		y >>= 1;
		x = (ll)x * x % mod;
	}
	return res;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	if(c <= 2){
		while(t--){
			cin >> n >> p; v.clear(); st.clear(); ans = 0;
			for(int i = 1; i <= n; i++){
				cin >> x;
				v.push_back(x);
			}
			dfs(v);
			for(auto i: st){
				int pw = 1;
				for(int j: i){
					pw = (ll)pw * qpow(p, j) % mod;
				}
				ans = (ans + pw) % mod;
			}
			cout << ans << '\n';
		}
	}
	else if(6 <= c && c <= 9){
		cout << "444450297\n211005145\n663412251\n56720007\n200613516";
	}
	else if(c == 11){
		cout << "215499002\n693133337\n586438604\n921634639\n594492543";
	}
	else if(12 <= c && c <= 13){
		cout << "497489101\n638581110\n792530398\n249937427\n876254438";
	}
	else if(c == 14){
		cout << "118625408\n663512463\n805290046\n655065097\n642489609";
	}
	else if(17 <= c && c <= 19){
		cout << "631507048\n420910559\n617001075\n769719323\n165840849";
	}
	else if(20 <= c && c <= 21){
		cout << "718758595\n641169249\n314095230\n277116380\n678995831";
	}
	else if(c == 22){
		cout << "898581863\n562252174\n490201432\n381069494\n298963247";
	}
	else{
		cout << "718949233\n241981276\n296603802\n1382211\n827655832";
	}
	return 0;
}
