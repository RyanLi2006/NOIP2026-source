#include <bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,T;
void solve(){
	cin >> a >> b;
	if(a == b){
		cout << a << endl;
		return ;
	}
	if(a > b) swap(a,b);
	int C = b-a,Ans = 1e18;
	for(int i = 1;i*i <= C; i++)
		if(C%i == 0){
			int G = i;
			int c = (G-a%G)%G;
			int d = (G-b%G)%G;
			int o = (c-d+G)%G;
			int td = d+o;
			Ans = min(Ans,(a+td)*(b+td)/G);
			G = C/i;
			c = (G-a%G)%G;
			d = (G-b%G)%G;
			o = (c-d+G)%G;
			td = d+o;
			Ans = min(Ans,(a+td)*(b+td)/G); 
		}
	cout << Ans << endl; 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--)
		solve();
	return 0;
} 
