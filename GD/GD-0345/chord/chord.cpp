#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
int a,b;
void solve(){
	cin>>a>>b;
	if (a<b)swap(a,b);
	if (a%b==0){
		cout<<a<<'\n';
		return;
//		return a;
	}
	int ans=1e18;
//	for (int x=0;x<=100000000;x++){
//		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
//	}
//	for (int d=1;d<=100000000;d++){
//		if (a%d==b%d){
//			int x=d-(a%d);
//			ans=min(ans,(a+x)*(b+x)/d);
//		}
//	}
	int gc=__gcd(a,b);
	a/=gc,b/=gc;
	for (int i=1;i*i<=a-b;i++){
		if ((a-b)%i==0){
			int d=(a-b)/i;
			int x=d-(a%d);
			if (d==1)x=0;
			ans=min(ans,(a+x)*(b+x)/d);
			d=i;
			x=d-(a%d);
			if (d==1)x=0;
			ans=min(ans,(a+x)*(b+x)/d);
		}
	}
	cout<<ans*gc<<'\n';
//	return ans*gc*gc;
}
int baoli(){
	int ans=1e18;
	for (int x=0;x<=20000;x++)ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	return ans;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
//	freopen("chord2.in","r",stdin);
	freopen("chord.in","r",stdin),freopen("chord.out","w",stdout);
	
	int _c,_;cin>>_c>>_;while(_--)solve();
//cout<<"ok\n";
//	for (a=1;a<=10000;a++){
//		for (b=1;b<=10000;b++){
////			cout<<a<<' '<<b<<'\n';
////			cout<<solve()<<' '<<baoli()<<'\n';
//		if (solve()!=baoli())cout<<a<<' '<<b<<'\n';
//		}
//	}
	return 0;
}
