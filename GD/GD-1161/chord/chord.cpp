#include <bits/stdc++.h>
using namespace std;
using LL = long long;
int C,T;
LL a,b,c,g;
void solve1(){
	LL ans = a*b/g;
	for(int x = 1;x<=250000;x++){
		if(b+x>=ans) break;
		LL now = (a+x)*(b+x)/__gcd(a+x,b+x);
		if(ans>now) ans = now;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		c = b-a;
		g = __gcd(a,b);
		if(c==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		solve1();
	}
	return 0;
}
