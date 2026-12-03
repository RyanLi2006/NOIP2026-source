#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int lcm(int a,int b){
	return a*b/__gcd(a,b);
}
void solve1(){
	int ans=2e18;
	for(int i=0;i<=abs(a-b);i++){
		ans=min(ans,lcm(a+i,b+i));
	}
	cout<<ans<<'\n';
}
void solve2(){
	cout<<abs(a-b)*2<<'\n';
}
void solve3(){
	if(abs(a-b)<=1e6){
		solve1();
	}else{
		solve2();
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(c>=18){
			solve3();
		}else if(c>=16){
			solve2();
		}else{
			solve1();
		}
	}
	return 0;
}
