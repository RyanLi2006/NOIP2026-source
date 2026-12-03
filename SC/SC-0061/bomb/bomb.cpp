#include<bits/stdc++.h>
#define fi first
#define se second
#define lowbit(x) ((x) & (-(x)))
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 4e5 + 10;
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
int c, T, n, q;
int a[N], b[N], sw[N], pw[N];
vector<int> E[N];
inline void add(int u, int v){
	E[u].push_back(v);
	E[v].push_back(u);
}
inline bool check(int mid, int k){
//	cerr << sw[k + 1] << ' ' << pw[n - k] << ' ' << mid << '\n';
	if(sw[k + 1] <= mid || pw[n - k] <= mid)
	  return 1;
	int L = upper_bound(pw + 1, pw + n + 1, mid) - (pw + 1);
	int R = 0;
	if(sw[n] > mid)
	  R = n + 1;
	else{
		int l = 1, r = n;
		while(l <= r){
			int Mid = (l + r) >> 1;
			if(sw[Mid] <= mid)
			  R = Mid, r = Mid - 1;
			else
			  l = Mid + 1;
		}
	}
//	cerr << L + 1 << ' ' << pw[6] << '\n';
//	cerr << L << ' ' << R << ' ' << R - L - 1 << ' ' << k << '\n';
	if(R - L - 1 > k)
	  return 0;
	return 1;
}
inline void solve(){
	n = read(), q = read();
	for(int i = 1; i <= n; ++i){
		a[i] = read(), b[i] = read();
		E[i].clear();
	}
	for(int u, v, i = 1; i < n; ++i){
		u = read(), v = read();
		add(u, v);
	}
	sw[n + 1] = 0, pw[0] = 0;
	for(int i = 1; i <= n; ++i)
	  pw[i] = min(b[i], pw[i - 1] + a[i]);
	for(int i = n; i >= 1; --i)
	  sw[i] = min(b[i], sw[i + 1] + a[i]);
	for(int i = 1; i <= n; ++i)
	  pw[i] = max(pw[i], pw[i - 1]);
	for(int i = n; i >= 1; --i)
	  sw[i] = max(sw[i], sw[i + 1]);
	while(q--){
		int w = read() + 1;
		read();
		int l = 0, r = 1e9, ans = 1e9 + 1;
		while(l <= r){
			int mid = (l + r) >> 1;
			if(check(mid, w)){
				ans = mid;
				r = mid - 1;
			}
			else
			  l = mid + 1;
		}
		write(ans);
		putchar(' ');
	}
	putchar('\n');
}
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    c = read(), T = read();
    while(T--)
      solve();
    return 0;
}
/*
4 1
3 1


g++ bomb.cpp -o bomb -std=c++14 -O2 -Wall

./bomb < bomb1.in > bomb1.out
./bomb < bomb2.in > bomb2.out
./bomb < bomb3.in > bomb3.out
./bomb < bomb4.in > bomb4.out
./bomb < bomb5.in > bomb5.out
./bomb < bomb6.in > bomb6.out
./bomb < bomb7.in > bomb7.out
./bomb < bomb8.in > bomb8.out
./bomb < bomb9.in > bomb9.out
./bomb < bomb10.in > bomb10.out

diff bomb1.out bomb1.ans
diff bomb2.out bomb2.ans
diff bomb3.out bomb3.ans
diff bomb4.out bomb4.ans
diff bomb5.out bomb5.ans
diff bomb6.out bomb6.ans
diff bomb7.out bomb7.ans
diff bomb8.out bomb8.ans
diff bomb9.out bomb9.ans
diff bomb10.out bomb10.ans
*/