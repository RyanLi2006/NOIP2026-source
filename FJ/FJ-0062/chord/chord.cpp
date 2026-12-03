#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->ios::sync_with_stdio(0); 
	int c,t,a,b;cin>>c>>t;while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		int del=b-a,x=0,ans=1e18;
		if(a%del==0){
			cout<<a/gcd(a,b)*b<<'\n';
			continue;
		}
		if(a<del){
			x=del/(del/a)-a;
			ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
		}
		a=(a/del+1)*del;
		b=(b/del+1)*del;
		ans=min(ans,a/gcd(a,b)*b);
		cout<<ans<<'\n';
	}
	return 0;
}
//I love you
