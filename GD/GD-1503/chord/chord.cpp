#include<bits/stdc++.h>
using namespace std;
#define int long long
#define debug(n) cout << #n << " = " << n << "\n";
#define deb(n) cout << #n << " = " << n << "    ";
#define div() cout << "\n---------------------\n";
int n,m;__int128 ans = 1e18;
inline void write(__int128 x){
	if(x < 0){putchar('-');write(-x);return;}
	if(x < 10){putchar(x+'0');return;}
	write(x/10);
	putchar(x%10+'0');
}
inline void upd(int j,int d){
	int x = ceil(m*1.0/j);
	int k = d/j;
	if(x != 1){ans = min(ans,(__int128)x*(x+1)*d);}
	else{ans = min(ans,(x+k)*(__int128)j);}
}
inline void work(){
	cin >> n >> m;
	if(abs(n-m) == 1){cout << n*m << "\n";return;}
	if(n == 1){cout << m << "\n";return;}
	if(m == 1){cout << n << "\n";return;}
	if(n == m){cout << n << "\n";return;}
	if(n <= 1000 && m <= 1000){
		int ans = 1e18;
		for(int i = 0;i <= 100000;i++){
			int l = (n+i)*(m+i)/(__gcd(n+i,m+i));
			ans = min(ans,l);
		}
		cout << ans << "\n";return;
	}
	if(n < m){swap(n,m);}
	int d = n-m;
	ans = 1e18;
	for(int i = 1;i*i <= d;i++){
		if(d % i == 0){
			upd(d/i,d);
		}
	}
	write(ans);puts("");
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin >> c >> t;
	while(t--){work();}
	return 0;
}
