#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i = x;i <= y;++i)
#define For_(i,x,y) for(int i = x;i >= y;--i)
#define fs first
#define sc second
#define pii pair<int,int> 
#define vi vector<int> 
#define endl '\n'
using namespace std;
const int N = 1200000 + 5;
const int mod = 998244353;
int n,q;
int a[N];
int tot; 
int x[N];
int suma[N];
int Log[N];
int Left[N],Right[N];
struct ST{
	int val[N];
	int f[22][N];	
	void initf(){
		For(i,1,tot) f[0][i] = i;
		For(j,1,21) For(i,1,tot - (1ll << j) + 1) {
			if(val[f[j - 1][i]] > val[f[j - 1][i + (1ll << (j - 1))]]) f[j][i] = f[j - 1][i];
			else f[j][i] = f[j - 1][i + (1ll << (j - 1))];
		} 
	} void initg(){
		For(i,1,tot) f[0][i] = i;
		For(j,1,21) For(i,1,tot - (1ll << j) + 1) {
			if(val[f[j - 1][i]] >= val[f[j - 1][i + (1ll << (j - 1))]]) f[j][i] = f[j - 1][i];
			else f[j][i] = f[j - 1][i + (1ll << (j - 1))];
		} 
	} int get(int l,int r) {
		int len = r - l + 1;
		int Lg = Log[len];
		if(val[f[Lg][l]] > val[f[Lg][r - (1ll << Lg) + 1]]) return val[f[Lg][l]];
		else return val[f[Lg][r - (1ll << Lg) + 1]];
	}
}f,g;// f : go right  g : go left
struct query{
	int b,y,r;
} que[N];
pii Read[N];
void solve(){
	cin >>n >> q ;
	For(i,1,n) cin >> Read[i].sc;
	For(i,1,n) cin >> Read[i].fs;
	For(i,1,q) {
		cin >> que[i].b >> que[i].y >> que[i].r;
		Read[i + n] = {que[i].y, 0};
	} tot = n + q;
	
	sort(Read + 1,Read + 1 + tot);
	For(i,1,tot) x[i] = Read[i].fs, a[i] = Read[i].sc;
	
	For(i,1,tot) suma[i] = suma[i - 1] + a[i]; 
	For(i,1,tot) f.val[i] = a[i] - suma[i - 1];
	For(i,1,tot) g.val[i] = a[i] + suma[i];
	f.initf(),g.initg();
	
//	cout << "x\n";
//	For(i,1,tot) cout << x[i] << ' ';
//	cout << endl;
//	cout << "a\n";
//	For(i,1,tot) cout << a[i] << ' ';
//	cout << endl;
	
	For(nw,1,q) {		
		int b,y,r;
		b = que[nw].b,y = que[nw].y,r = que[nw].r;
		int B = b;
	
		int now = 1;
		int pos = lower_bound(x + 1,x + 1 + tot,y) - x;
		int L = pos,R = pos;
		int cnt = 0;
		int lst = pos;
		while(r > 0) {
			++cnt;
//			cout << cnt << ' ' << L << ' ' << R << endl;
//			cout <<"nowr" << r << endl;
			
			
			Left[cnt] = L,Right[cnt] = R;
			if(cnt >= 3 && Left[cnt] == Left[cnt - 2] && Right[cnt] == Right[cnt - 2]) break;
			if(lst < 1 || lst > tot) break;
			if(now) {
				int tmp = B - suma[L - 1];
//				cout << "tmp" << tmp << endl;
				int to = R;
				For_(i,21,0) {
					if(to + (1ll << i) <= tot && f.get(R + 1, to + (1ll << i)) <= tmp) to += (1ll << i); 
				} 
//				cout << "to" << to << endl;
				if(r >= x[to] - x[lst]) {
					b += suma[to] - suma[R];
//					cout <<"addb" << suma[to] - suma[R] << endl;
					r -= x[to + 1] - x[lst];
					R = to;lst = to + 1;
				} else {
					int it = upper_bound(x + L - 1,x + to + 1,(r + x[lst])) - x - 1;
					if(it > R) b += suma[it] - suma[R];
//					cout <<"here\n";
//					cout << it << endl; 
					break;
				}
			}else{
				int tmp = suma[R] + B;
//				cout << " btmp" << b << ' ' <<tmp << endl;
				int to = L;
				For_(i,21,0) {
					if(to - (1ll << i) >= 1 && g.get(to - (1ll << i),L - 1) <= tmp) to -= (1ll << i);
				} 
//				cout <<"toR "<<to << endl;
				if(r >= x[lst] - x[to]) {
//					cout <<"yes" <<endl; 
					b += suma[L - 1] - suma[to - 1];
					r -= x[lst] - x[to - 1];
					L = to;
					lst = to - 1;
				} else {
					int it = lower_bound(x + to - 1,x + R + 1,(x[lst] - r)) - x;
					if(it < L) b += suma[L - 1] - suma[it - 1];
					break;
				}
				
			} now ^= 1;
//			cout << "B" << b <<endl;
		}
		cout << b << ' ';
	}cout << endl;
}signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int T = 1;
	int c;
	Log[0] = -1;
	For(i,1,N - 5) Log[i] = Log[i / 2] + 1;
	cin >> c;
	cin >> T;
	while(T--) {
		solve();
	}return 0;
}

/*
0 2 
5 2 
1 1 1 1 1 
1 2 3 4 5 
1 0 2 
1 6 100 
6 4 
5 6 8 5 7 1 
-5 -2 1 4 7 9 
6 0 10 
11 8 100 
100 2 1 
4 5 1000000000000000 
 
 
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100

ans : 12



0 1
5 10
2 2 1 2 3 
-8 -5 -4 -3 -2 
9 -9 2 
9 -4 5 
9 -8 8 
9 -9 5 
1 -6 9 
1 -4 9 
5 -7 8 
6 -2 5 
2 -9 6 
1 -1 6 


ans : 11 14 17 14 1 6 13 6 9 1

myout : 19 15 19 19 1 7 13 9 12 1 

0 1
5 1
2 2 1 2 3 
-8 -5 -4 -3 -2 
6 -2 5 

ans: 6


0 1
5 1
2 3 5 4 2 
-8 -6 -5 -4 -1 
3 -2 1 



0 1
5 10
4 3 4 5 1 
-10 -7 -3 -2 -1 
1 -8 1 
10 -5 5 
3 -5 6 
9 -9 8 
4 -4 4 
2 -9 3 
6 -5 2 
8 -8 6 
9 -8 10 
9 -8 9 



3th ans = 6



0 1
5 1
4 3 4 5 1 
-10 -7 -3 -2 -1 
3 -5 6 

6



0 1
5 10
4 1 1 5 4 
-9 -8 -4 -3 -1 
2 -6 2 
7 -2 9 
9 -6 8 
1 -5 9 
8 -2 8 
6 -6 4 
7 -2 4 
1 -5 3 
2 -7 10 
2 -6 10 

3 11 19 3 12 12 11 2 8 8



0 1
5 1
4 1 1 5 4 
-9 -8 -4 -3 -1 
1 -5 9 

#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i = x;i <= y;++i)
#define For_(i,x,y) for(int i = x;i >= y;--i)
#define fs first
#define sc second
#define pii pair<int,int> 
#define vi vector<int> 
#define endl '\n'
using namespace std;
const int N = 5e5 + 5;
const int mod = 998244353;
int n,q;
int a[N];
int x[N];
void solve(){
	cin >>n >> q ;
	For(i,1,n) cin >> a[i];
	For(i,1,n) cin >> x[i];
	map<int,int> mp;
	For(i,1,n) mp[x[i]] = a[i];
	while(q--) {
		int b,y,r;
		cin >> b >> y >> r;
		int now = 1;
	map<int,int> vis;
		while(r--){
			y += now;
			if(mp.count(y)) {
				if(mp[y] <= b){
//				cout <<y << ' '<<mp[y] <<endl;
					 if(!vis.count(y)) b += mp[y],vis[y] = 1;
				}
				else now *= -1; 
			}
		}cout << b << ' ';
	}cout << endl;
}signed main(){
//	freopen("std.in","r",stdin);
//	freopen("std.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int T = 1;
	int c;
	cin >> c;
	cin >> T;
	while(T--) {
		solve();
	}return 0;
}

0 2 
5 2 
1 1 1 1 1 
1 2 3 4 5 
1 0 2 
1 6 100 
6 4 
5 6 8 5 7 1 
-5 -2 1 4 7 9 
6 0 10 
11 8 100 
100 2 1 
4 5 1000000000000000 
 #include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i = x;i <= y;++i)
#define For_(i,x,y) for(int i = x;i >= y;--i)
#define fs first
#define sc second
#define pii pair<int,int> 
#define vi vector<int> 
#define endl '\n'
using namespace std;
const int N = 5e5 + 5;
const int mod = 998244353;
int a[N];
int x[N];
	int n = 5,q = 10;
bool check(int ask){
	For(i,1,n) if(ask == x[i]) {
		return false;
	}return true;
}
void solve(){
	cout << 0 << ' ' << 1 << endl;
	cout << n << ' ' << q << endl;
	mt19937 rng(chrono::steady_clock().now().time_since_epoch().count());
	For(i,1,n) cout << rng() % 5 + 1 << ' ';cout << endl;
	For(i,1,n) x[i] = (int)(rng() % 10ll) -10ll;
	sort(x+1,x+1+n);
	For(i,2,n) while(x[i] <= x[i - 1]) x[i ]++;
	For(i,1,n) cout << x[i] << ' ';
	cout << endl;
	while(q--){
		cout <<  rng() % 10 + 1 << ' ';
		int ask = (int)( int)(rng() % 10ll) - 10ll;
		while(!check(ask)) {
			ask = (int)( int)(rng() % 10ll) - 10ll;
		}cout <<ask<<' ';
		cout <<  rng() % 10 + 1 << ' ';
		cout << endl; 
	} 
}signed main(){
//	freopen("std.in","r",stdin);
//	freopen("std.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int T = 1;
	int c;
	while(T--) {
		solve();
	}return 0;
}

0 2 
5 2 
1 1 1 1 1 
1 2 3 4 5 
1 0 2 
1 6 100 
6 4 
5 6 8 5 7 1 
-5 -2 1 4 7 9 
6 0 10 
11 8 100 
100 2 1 
4 5 1000000000000000 
 



*/
