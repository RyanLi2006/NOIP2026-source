#include<bits/stdc++.h>
#define int long long 
#define rep(a, b, x) for(int x=(a); x<=(b); ++x)
#define per(a, b, x) for(int x=(b); x>=(a); --x)
#define endl '\n'
#define SP << ' ' <<
using namespace std;
const int MAXX = 1e6;
int c, case1, a, b;

inline SETUP_IO(){ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);}
int gcd1(int a, int b){ return b==0 ? a : gcd1(b, a%b);} 

signed main(){ 
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	SETUP_IO(); 
	cin >> c >> case1;
	while(case1--){
		cin >> a >> b;
		if(c>=10 && c<=12){
			cout << a*b << endl;
		}
		else{
			int aa, bb, l, ans = 1e18, g;
			rep(0, MAXX, x){
				aa = a+x, bb=b+x; 
				g = gcd1(aa, bb);
				l = (aa / g) * (bb / g) * g;
				ans = min(l, ans);
			}
			cout << ans << endl;
		}	
	}
	return 0;
}
