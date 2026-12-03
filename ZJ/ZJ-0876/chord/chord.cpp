#include<bits/stdc++.h>
using namespace std;

#define int long long

int a,b,c,ans=1e18;
int calc(int p){
	int d2=ceil(b*1.0/p),d1=d2+c/p;
	return p*d1*d2/__gcd(d1,d2);
}

void solve() {
	cin>>a>>b,ans=1e18;
	if(a==b){cout<<a<<endl;return ;}
	if(a<b) swap(a,b);
	c=a-b;
	
	for(int i=1;i*i<=c;i++) 
		if(c%i==0) 
			ans=min(min(calc(i),calc(c/i)),ans);
	
	cout<<ans<<endl;
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}

/*
so water.

luogu : jiaoLV000

I forgot my QQ code. 
*/
