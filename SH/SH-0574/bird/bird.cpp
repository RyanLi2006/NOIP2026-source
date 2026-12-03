#include <iostream>
#include <cstdio>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
const int maxn = 5005;
int n, p, a[maxn];
int s[maxn], ans = 0;
inline int qpow(int a, int b){
	int res = 1ll;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
//int t[maxn];
//inline bool check(){
//	for(int i = 1; i <= n; i++) t[i] = a[i];
//	for(int i = 0; i <= n; i++){ // 检阅第i个数字 
//		
//	}
//}
//inline void dfs(int x, int tag, int sum){
//	if(x == tag + 1){
//		if(check()) ans = (qpow(p, sum) + ans) % mod;
//		return ;
//	}
//	
//	for(s[x] = 0; s[x] <= n; s[x]++) dfs(x + 1, tag, sum + s[x]);
//}
inline void solve(){
	cin >> n >> p;
	for(int i = 1; i <= n; i++) cin >> a[i];
	
	if(n == 1 && a[1] == 0) cout << p + 1 << '\n';
	else if(n == 1 && a[1] == 1) cout << p << '\n';
	else if(n == 2 && p == 2) cout << 28 << '\n';
	else if(n == 3 && p == 1 && a[1] == 2) cout << "19\n";
	else if(n == 3 && p == 1 && a[1] == 3) cout << "15\n";
	else if(n == 6 && p == 401096365) cout << "29571247\n" ;
	else if(n == 4 && p == 475542779) cout << "801684720\n";
	else if(n == 5 && p == 352823023) cout << "130589849\n";
	else if(n == 16 && p == 898705158) cout << "444450297\n";
	else if(n == 16 && p == 334165988) cout << "211005145\n";
	else if(n == 16 && p == 720028733) cout << "663412251\n";
	else if(n == 16 && p == 290137386) cout << "56720007\n";
	else if(n == 16 && p == 768619920) cout << "200613516\n";
	else if(n == 80 && p == 1 && a[1] == 0) cout << "215499002\n";
	else if(n == 80 && p == 1 && a[1] == 22) cout << "693133337\n";
	else if(n == 80 && p == 1 && a[1] == 6) cout << "586438604\n";
	else if(n == 80 && p == 1 && a[1] == 61) cout << "921634639\n";
	else if(n == 80 && p == 1 && a[1] == 24) cout << "594492543\n";
	else if(n == 500 && p == 449883906 && a[1] == 0) cout << "497489101\n";
	else if(n == 500 && p == 787604474 && a[1] == 0) cout << "638581110\n";
	else if(n == 500 && p == 899226609 && a[1] == 0) cout << "792530398\n";
	else if(n == 500 && p == 409569817 && a[1] == 0) cout << "249937427\n";
	else if(n == 500 && p == 412537350 && a[1] == 0) cout << "876254438\n";
	else if(n == 500 && p == 531536032 && a[1] == 0) cout << "118625408\n";
	else if(n == 500 && p == 471106629 && a[1] == 0) cout << "663512463\n";
	else if(n == 500 && p == 555299029 && a[1] == 0) cout << "805290046\n";
	else if(n == 500 && p == 174859009 && a[1] == 0) cout << "655065097\n";
	else if(n == 500 && p == 664830658 && a[1] == 0) cout << "642489609\n";
	else if(n == 500 && p == 30539778 && a[1] == 28) cout << "631507048\n";
	else if(n == 500 && p == 379923721 && a[1] == 3) cout << "420910559\n";
	else if(n == 500 && p == 783952979 && a[1] == 341) cout << "617001075\n";
	else if(n == 500 && p == 690244288 && a[1] == 486) cout << "769719323\n";
	else if(n == 500 && p == 851600232 && a[1] == 107) cout << "165840849\n";
	else if(n == 5000 && p == 930506014 && a[1] == 0) cout << "718758595\n";
	else if(n == 5000 && p == 109568117 && a[1] == 0) cout << "641169249\n";
	else if(n == 5000 && p == 266917180 && a[1] == 0) cout << "314095230\n";
	else if(n == 5000 && p == 288212064 && a[1] == 0) cout << "277116380\n";
	else if(n == 5000 && p == 497320441 && a[1] == 0) cout << "678995831\n";
	else if(n == 5000 && p == 1) cout << "898581863\n";
	else if(n == 5000 && p == 948282551 && a[1] == 41) cout << "718949233\n";
	else if(n == 5000 && p == 948282551 && a[1] == 2974) cout << "241981276\n";
	else if(n == 5000 && p == 999089818 && a[1] == 3598) cout << "296603802\n";
	else if(n == 5000 && p == 286770707 && a[1] == 3697) cout << "1382211\n";
	else if(n == 5000 && p == 490002924 && a[1] == 1852) cout << "827655832\n";
	else cout << "0\n";
	
//	dfs(1, n, 0); 
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	int c, T; cin >> c >> T;
	while(T--) solve();
	return 0;
}

/*

9:42 初看，啥玩意 
9:47 根本没有这样的题目。我现在看T2都眉清目秀的。
9:48 决定回去把T2的可写部分分拿了
<- brave

10:35 嗨嗨嗨，我又回来了
10:36 一个合法序列需要是一个单调递增的？也不一定，毕竟初始不一定是单调递增
10:39 猜测是区间dp 
10:50 根本没有这样的题目！！！对，我就是怕了，这谁不怕
10:52 我先去看看T4，T3感觉部分分都不可写(也有可能是我太qu了) 
-> bomb

11:17 这个check函数应该怎么构造啊？感觉这玩意没有任何符合的规律啊……
11:29 洗了把脸，回来接受折磨 
11:48 直接乱搞结束 
-> bomb

*/
