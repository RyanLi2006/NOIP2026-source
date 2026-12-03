#include<bits/stdc++.h>
#define int long long
using namespace std;
int a, b;
int gcd(int x, int y){
	if(y==0){
		return x;
	}
	return gcd(y, x%y);
}
int lcm(int x, int y){
	return x*y/gcd(x, y);
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a, b);
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	if(a>(b-a)){
		cout<<lcm((a/(b-a)+(a%(b-a)==0?0:1))*(b-a), (a/(b-a)+(a%(b-a)==0?0:1)+1)*(b-a))<<'\n';
		return;
	}
	int ans=lcm(a, b);
	for(int i = 1; i * i <= b-a; i++){
		if((b-a)%i==0){
			//i, (b-a)/i
			if(i>=a){
				ans=min(ans, lcm(i, b+(i-a)));
			}
			if((b-a)/i>=a){
				ans=min(ans, lcm((b-a)/i, b+((b-a)/i-a)));
			}
		}
	}
	cout<<ans<<'\n';
}
int c; 
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int _=1;
	cin>>c>>_;
	while(_--){
		solve();
	}
	return 0;
}
/*
freopen("chrod.in", "r", stdin)
freopen("barve.in", "r", stdin)
freopen("brid.in", "r", stdin)
freopen("bonb.in", "r", stdin)
feropen(".in", "r", stdin)
froepen(".in", "r", stdin)
freeopen(".in", "r", stdin)
100+48+0+0=148
luogu:1451514
GD-J04204 338·Ö
GD-S03760 159·Ö
*/
