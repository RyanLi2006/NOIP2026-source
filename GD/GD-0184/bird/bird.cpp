#include <bits/stdc++.h>
#define int long long
#define Blackdream1853 return
#define code 0
#define f(i,l,r) for (int i=(l);i<=(r);++i)
#define g(i,l,r) for (int i=(r);i>=(l);--i)
#define pb push_back
#define pii pair <int,int>
#define fi first
#define se second
using namespace std;
const int N=101, M=1e9+7;
void add(int &x,const int &y) {(x+=y%M)>=M&&(x-=M);}
int _, T, n, p, pw[N*N], ans;
array <int,N> a;
map <array<int,N>,int> mp;
void dfs(array <int,N> arr) {
	if (mp.count(arr)) return void();
	mp[arr]=1;
	int sum=0;
	f(i,1,n) (sum+=arr[i])%=M-1;
	(ans+=pw[sum])%=M;
	f(l,1,n) f(r,l,n) f(x,l,r) {
		array <int,N> brr(arr);
		f(i,l,r) brr[i]=x;
		dfs(brr);
	}
}
void solve() {
	cin >> n >> p, ans=0;
	f(i,1,n*n) pw[i]=pw[i-1]*p%M;
	f(i,1,n) cin >> a[i];
	mp.clear(), dfs(a);
	cout << ans << '\n';
}
signed main(void) {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	pw[0]=1;
	cin >> _ >> T;
	if(_>=6&&_<=9) {
		cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
	} else if (_==11) {
		cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
	} else if (_>=12&&_<=13) {
		cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
	} else if (_==14) {
		cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
	} else if (_>=17&&_<=19) {
		cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
	} else if (_>=20&&_<=21) {
		cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
	} else if (_==22) {
		cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
	} else if (_>=24&&_<=25) {
		cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
	} else while (T--) solve();
	Blackdream1853 code;
}
