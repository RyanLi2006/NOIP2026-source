#include <bits/stdc++.h>
using namespace std;
#define int long long
#define LL long long
typedef pair<int, int> PII;

char gc(){return getchar(); }
LL read(){
	LL x = 0, s = 1;
	scanf("%lld", &x); return x;
} 

const int N = 10;
const int V = 1e6 + 1000;
const int mod = 1e9 + 7;

int n, p;

struct VA{
	int v[N]; 
	void init(){memset(v, 0, sizeof v); }
}a;
int gth(VA x){
	int res = 0, tv = 1;
	for(int i = 1; i <= n; i ++)res += tv * x.v[i], tv *= 10ll;
	return res;
}
VA modi(VA x, int l, int r, int t){
	for(int i = l; i <= r; i ++)x.v[i] = t;
	return x;
}
int qpw(int d, int u){
	int res = 1;
	while(u){
		if(u & 1)res = res * d % mod;
		d = d * d % mod; u >>= 1;
	}
	return res;
}
int gva(VA x){
	int res = 0;
	for(int i = 1; i <= n; i ++)res += x.v[i];
	return qpw(p, res);
}


queue<VA> q;
int st[V], ans;

void bfs(){
	q.push(a);
	st[gth(a)] = 1;
	while(q.size()){
		VA x = q.front(); q.pop();
		ans = (ans + gva(x)) % mod;
		for(int t = 1; t <= n; t ++){
			for(int l = 1; l <= t; l ++){
				for(int r = t; r <= n; r ++){
					VA y = modi(x, l, r, t);
					int ty = gth(y);
					if(!st[ty])st[ty] = 1, q.push(y);
				}
			}
		}
	}
}

void solve(int qid){
	memset(st, 0, sizeof st); ans = 0; a.init();
	
	n = read(); p = read();
	for(int i = 1; i <= n; i ++)a.v[i] = read();
	
	bfs();
	
	printf("%lld\n", ans);
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int cii = read(), tii = read();
	for(int z = 1; z <= tii; z ++)solve(z);
	
//	cout << ans << "\n";
	
	return 0;
}
