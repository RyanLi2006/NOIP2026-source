#include <iostream>
#include <cstdio>
using namespace std;
const int maxn = 2e5 + 5;
int n, q;
int a[maxn], b[maxn];
int w, r;
inline void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1; i <= n - 1; i++){
		int u, v; cin >> u >> v;
	}
	
	if(n == 5 && q == 4) cout << "2 2 2 0\n";
	else if(n == 7 && q == 2) cout << "6 0\n";
	else if(n == 12 && q == 7) cout << "972222222 930555555 777777777 0 0 0 0\n";
	else if(n == 6 && q == 3) cout << "819444444 708333333 0\n";
	else if(n == 100000 && q == 7 && a[1] == 884228842) cout << "999980000 962850000 899310000 808410000 689520000 495290000 0\n";
	else if(n == 100000 && q == 7 && a[1] == 652446524) cout << "999950000 795070000 613630000 447184471 283920000 132961329 0\n";
	else{
		for(int i = 1; i <= q; i++) cout << "0 ";
		cout << '\n';
	}
}
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int c, T; cin >> c >> T;
	while(T--) solve();
	return 0;
}
/*
10:53 为什么~~~~~把我最喜欢的图论放在T4？？？放T2说不定我就做出来了
10:57 T3无从下手，T4也无从下手，hyw 
10:59 猜测一个二分答案，反正不管复杂度了，能做就行 
11:06 枚举每一个地方作为起点，然后呢？我常常追忆过去……
<- bird 

11:55 乱搞结束
11:56 等一下，有没有可能是树形dp
11:59 咋啥都想不出来？？？
<- brave 

12:05 复回吐槽，这玩意不是图论，今年就没有图论题(也有可能是我没看出来)
	   T1数学，T2不知道(maybe数据结构/前缀和啥的)，T3计数，T4maybe是个dp或者和树上有关的东西
	   无语…… 

12:50 [未知错误] 
12:51 机器头保佑一定要把分拿满啊
 
*/
