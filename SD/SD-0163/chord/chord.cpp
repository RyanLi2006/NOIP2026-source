#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll a,b,ans;
ll Lcm(ll x,ll y){
	return x * y / __gcd(x,y);
}
/*
0 1
900000001 999999991

*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin >> c >> T;
	while(T --){
		ll aa,bb;
		cin >> aa >> bb;
		a = max(aa,bb);
		b = min(aa,bb);
		ans = Lcm(a,b);
		ll val = a - b;
		for(int i = 1;i <= sqrt(val);i ++){
			if(val % i == 0){
				ll to1 = i,to2 = val / i;
				ll t1,t2,c1,c2;
				t1 = (a - 1) / to1 + 1;
				t2 = (b - 1) / to1 + 1;
				c1 = t1 * to1 - a;
				c2 = t2 * to1 - b;
				if(c1 == c2){
					ans = min(ans,Lcm(t1 * to1,t2 * to1));
				}
				if(to1 != to2){
					t1 = (a - 1) / to2 + 1;
					t2 = (b - 1) / to2 + 1;
					c1 = t1 * to2 - a;
					c2 = t2 * to2 - b;
					if(c1 == c2){
						ans = min(ans,Lcm(t1 * to2,t2 * to2));
					}
				}
			}
		}
		cout << ans << "\n";
	}

	
	
	
	
	return 0;
}
