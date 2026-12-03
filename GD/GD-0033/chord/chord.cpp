#include<bits/stdc++.h>
using namespace std;
int a,b;
int gcd(int a,int b){
	while(b){
		int t=a%b;
		a=b,b=t;
	}
	return a;
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	int d=abs(b-a);
	long long ans=1ll*a*b/gcd(a,b);
	auto check=[&](int g){
		if(a%g==0)ans=min(ans,1ll*a*b/g);
		int t=g-a%g;
		ans=min(ans,1ll*(a+t)*(b+t)/g);
	};
	for(int i=1;1ll*i*i<=d;++i){
		if(d%i==0){
			check(i);
			check(d/i);
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
