#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int l(int x,int y){
	return ((x)/__gcd(x,y))*y;
}
int aaa(int d) {
	int x=(b+d-1)/d;
	int y=d*x;
	return l(a+(y-b),y);
}
void solve(){
	cin>>a>>b;
	int ans=1e18;
	if(a>b) swap(a,b);
	int d=b-a;
	if(!d){
		cout<<a<<'\n';
		return  ;
	}
	if(b%a==0) {
		cout<<b<<'\n';
		return;
		}
	for(int i=1;i*i<=d;i++){
		if(d%i==0) ans=min({ans,aaa(i),aaa(d/i)});
	}
	cout<<ans<<'\n';
	
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	
}
