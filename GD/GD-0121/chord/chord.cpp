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
const long long linf = 1e18;
void gmin(int &x,int y) {
	x = min(x,y);return ;
}void gmax(int &x,int y) {
	x = max(x,y);return ;
}
int a,b;
void solve(){
	cin >> a >> b;
	if(a > b) swap(a,b);
	if(b % a == 0) {
		cout << b << endl;
		return ;
	}
	int tmp = b - a;
//	cout << tmp << endl;
	int ans = linf;
	for(int i = 2;i * i <= tmp;i++) {
		if(tmp % i == 0) {
			if(tmp + i >= b) gmin(ans,tmp + i);
			if(tmp + (tmp / i) >= b) gmin(ans,tmp + (tmp / i));
		}
	}
	if(tmp + tmp >= b) gmin(ans,tmp + tmp);
	int A,B;
	B=(b / tmp + (b % tmp != 0)) * tmp;
	A=B-b+a; 
	gmin(ans,A/__gcd(A,B)*B);
	cout << ans << endl;
}signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int T = 1;
	int c = 0;
	cin >> c;
	cin >> T;
	while(T--) {
		solve();
	}return 0;
}

/*

0 1
398999 1198999 

0 1 
9 10#include <bits/stdc++.h>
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
const long long linf = 1e18;
void gmin(int &x,int y) {
	x = min(x,y);return ;
}void gmax(int &x,int y) {
	x = max(x,y);return ;
}
int a,b;
void solve(){
	cin >> a >> b;
	int ans = linf;
	For(x,0,1000000) {
		gmin(ans,(a + x) * (b + x) / __gcd(a + x,b + x));
	}cout << ans << endl;
}signed main(){
//	freopen("std.in","r",stdin);
//	freopen("std.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int T = 1;
	int c = 0;
	cin >> c;
	cin >> T;
	while(T--) {
		solve();
	}return 0;
}#include <bits/stdc++.h>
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
const long long linf = 1e18;
void gmin(int &x,int y) {
	x = min(x,y);return ;
}void gmax(int &x,int y) {
	x = max(x,y);return ;
}
int a,b;
void solve(){
	int a,b;
	cout << "0 1\n";
	mt19937 rng(chrono::steady_clock().now().time_since_epoch().count());
	a = rng() % 1000 + 1;
	b = rng() % 1000 + 1;
	cout << a << ' ' << b << endl;
}signed main(){
//	freopen("std.in","r",stdin);
//	freopen("std.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int T = 1;
	int c = 0;
	while(T--) {
		solve();
	}return 0;
}

#include <bits/stdc++.h>
#define int long long
#define For(i,x,y) for(int i = x;i <= y;++i)
#define For_(i,x,y) for(int i = x;i >= y;--i)
#define fs first
#define sc second
#define pii pair<int,int> 
#define vi vector<int> 
using namespace std;
const int N = 5e5 + 5;
const int mod = 998244353;
const long long linf = 1e18;
void gmin(int &x,int y) {
	x = min(x,y);return ;
}void gmax(int &x,int y) {
	x = max(x,y);return ;
}
void solve(){
	system("chord.exe < chord1.in > chord1.out");
	system("fc chord1.out chord1.ans");
	system("chord.exe < chord2.in > chord2.out");
	system("fc chord2.out chord2.ans");
	system("chord.exe < chord3.in > chord3.out");
	system("fc chord3.out chord3.ans");
	system("chord.exe < chord4.in > chord4.out");
	system("fc chord4.out chord4.ans");
	system("chord.exe < chord5.in > chord5.out");
	system("fc chord5.out chord5.ans");
	system("chord.exe < chord6.in > chord6.out");
	system("fc chord6.out chord6.ans");

	int cnt = 0;
	while(1) {
		cout << "run" << ++cnt<<endl;
		system("chorddata.exe > std.in");
		system("chordbaoli.exe < std.in > std.ans");
		system("chord.exe < std.in > std.out");
		if(system("fc std.ans std.out")) {
			cout <<"Wa" ;
			return ;
		}
	}
	
}signed main(){
//	freopen("std.in","r",stdin);
//	freopen("std.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	int T = 1;
	while(T--) {
		solve();
	}return 0;
}

/*

0 1
398999 1198999 

0 1 
9 10

*/
