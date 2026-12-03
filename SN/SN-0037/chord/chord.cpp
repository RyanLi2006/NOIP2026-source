#include <bits/stdc++.h>
#define int long long
#define int128 unsigned long long
using namespace std;

void prt(int128 x){
	string ans;
	if(x < 0){
		ans.push_back('-');
		x = -x;
	}
	while(x != 0){
		ans.push_back(char(x%10) + '0');
		x /= 10;
	}
	
	reverse(ans.begin(),ans.end());
	
	cout << ans << endl;
}

void solve(){
	int a, b;
	cin >> a >> b;
	if(a == b){
//		cout << a << endl;
		prt(a);
		return;
	}
	if(a > b){
		swap(a,b);
	}
	
	int128 ans = a/__gcd(a,b)*b;
	
	int128 c = b - a;
	for(int128 i = 1; i*i <= c;++i){
		if(i % c){
			int128 l = i, r = c/i;
			{
				int128 aa = (int128)(a/l + (int128)1)*l;
				int128 bb = b - a + aa;
				
//				cout << "# ";
//				prt(aa/__gcd(aa,bb)*bb);
			
				ans = min(ans,aa/__gcd(aa,bb)*bb);
			}
			
			
			if(l != r){
				int128 aa = (int128)(a/r + (int128)1)*r;
				int128 bb = b - a + aa;
			
//				cout << "# ";
//				prt(aa/__gcd(aa,bb)*bb);
			
				ans = min(ans,aa/__gcd(aa,bb)*bb);
			}
		}
	}
	
//	cout << ans << endl;
	prt(ans);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	while(t--){
		solve();
	}
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/

