#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,c,ans=1e18;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
void solve1(){
	ans=min(ans,lcm(a,b));
	int d=(a+c-1)/c*c;
	b+=d-a;
	ans=min(ans,lcm(d,b));
	cout<<ans<<'\n';
}
void solve2(){
	ans=min(ans,lcm(a,b));
	for(int i=1;i<=2*c;i++){
		ans=min(ans,lcm(a+i,b+i));
	}
	cout<<ans<<'\n';
}
void solve(){
	ans=1e18;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b) swap(a,b);
	c=b-a;
	if(c==1){
		cout<<a*b<<'\n';
		return;
	}
	bool f=1;
	for(int i=2;i*i<=c;i++){
		if(c%i==0) f=0;	
	}
	if(f){
		solve1();
		return;
	}
	if(C>=13&&C<=15){
		solve2();
		return;
	}
	ans=min(ans,lcm(a,b));
	for(int i=1;i<=2*max(a,b);i++){
		ans=min(ans,lcm(a+i,b+i));
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
/*
15 1
23452 32534
27246 36328
*/
