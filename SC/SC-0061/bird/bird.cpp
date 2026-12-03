#include<bits/stdc++.h>
#define fi first
#define se second
#define lowbit(x) ((x) & (-(x)))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 5050, mod = 1e9 + 7;
ull base = 127;
inline ll read(){
    ll x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-')
          f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x << 1) + (x << 3) + (c ^ 48);
        c = getchar();
    }
    return x * f;
}
inline void write(ll x){
    if(x < 0){
        x = -x;
        putchar('-');
    }
    if(x > 9)
      write(x / 10);
    putchar(x % 10 + '0');
}
inline void getadd(int &x, int y){
	x = (x + y >= mod) ? (x + y - mod) : (x + y);
}
inline int add(int x, int y){
	return (x + y >= mod) ? (x + y - mod) : (x + y);
}
inline void getdec(int &x, int y){
	x = (x < y) ? (x - y + mod) : (x - y);
}
inline int dec(int x, int y){
	return (x < y) ? (x - y + mod) : (x - y);
}
int c, T, n, p, ans;
int a[N], b[N], poww[N];
inline ull gethash(vector<int> A){
    ull now = 0;
    for(auto v : A)
      now = now * base + (v + 10);
    return now;
}
set<ull> S;
inline void dfs(vector<int> A){
    ull hs = gethash(A);
    if(S.count(hs))
      return ;
    int mul = 1;
    for(auto v : A){
    	mul = 1ll * mul * poww[v] % mod;
//    	write(v);
//    	putchar(' ');
	}
	getadd(ans, mul);
//	putchar('\n');
//	for(int i = 1; i <= n; ++i)
//	  b[i] = A[i - 1];
//	for(int i = 1; i <= n; ++i){
//		if(b[i] == a[i])
//		  continue;
//		int x = i;
//		while(b[x] != x)
//		  x = b[x];
//	}
    S.insert(hs);
    vector<int> X;
    for(int l = 1; l <= n; ++l){
        for(int r = 1; r <= n; ++r){
            for(int x = l; x <= r; ++x){
                X = A;
                for(int i = l; i <= r; ++i)
                  X[i - 1] = x;
                dfs(X);
            }
        }
    }
}
//namespace Sub{
//	const int N = 505;
//	int dp[N][N][N];
//	inline void solve(){
//		dp[0][0][0] = 1;
//		for(int i = 0; i < n; ++i){
//			for(int j = 0; j <= i; ++j){
//				for(int k = 0; k <= n; ++k){
//					if(!dp[i][j][k])
//					  continue;
//					getadd(dp[i + 1][j][k], dp[i][j][k]); // b[i + 1] = a[i]
//					int now = p, now2 = 1, base = poww[i];
//					for(int l = 0; l + k <= n; ++l){ 
//						getadd(dp[i + 1][j][k + l], 1ll * now * dp[i][j][k] % mod); // b[i] = i, and have l son
//						if(k)
//						  getadd(dp[i + 1][j + 1][k + l - 1], 1ll * k * dp[i][j][k] % mod * now2 % mod); // b[i] is one's son, and have l son
//						getadd(dp[i + 1][j + 1][k + l], 1ll * j * dp[i][j][k] % mod * now % mod); // b[i] choose edge (x, y) and change to (x -> i -> y) get p^i, and have l son
//						now = 1ll * now * base % mod;
//						now2 = 1ll * now2 * base % mod;
//					}
//				}
//			}
//		}
//		int sum = 0;
//		for(int i = 0; i <= n; ++i)
//		  getadd(sum, dp[n][i][0]);
//		write(sum);
//		putchar('\n');
//	}
//};
inline void solve(){
	ans = 0;
    vector<int> A;
    n = read(), p = read();
    poww[0] = 1;
    for(int i = 1; i <= n; ++i){
        poww[i] = 1ll * poww[i - 1] * p % mod;
		a[i] = read();
        A.push_back(a[i]);
    }
    S.clear();
    dfs(A);
    write(ans);
    putchar('\n');
}
int main(){
     freopen("bird.in", "r", stdin);
     freopen("bird.out", "w", stdout);
    c = read(), T = read();
    while(T--)
      solve();
    return 0;
}
/*
4 1
3 1


g++ bird.cpp -o bird -std=c++14 -O2 -Wall

./bird < bird1.in > bird1.out
./bird < bird2.in > bird2.out
./bird < bird3.in > bird3.out
./bird < bird4.in > bird4.out
./bird < bird5.in > bird5.out
./bird < bird6.in > bird6.out
./bird < bird7.in > bird7.out
./bird < bird8.in > bird8.out
./bird < bird9.in > bird9.out
./bird < bird10.in > bird10.out

diff bird1.out bird1.ans
diff bird2.out bird2.ans
diff bird3.out bird3.ans
diff bird4.out bird4.ans
diff bird5.out bird5.ans
diff bird6.out bird6.ans
diff bird7.out bird7.ans
diff bird8.out bird8.ans
diff bird9.out bird9.ans
diff bird10.out bird10.ans
*/