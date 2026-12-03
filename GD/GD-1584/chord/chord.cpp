#include<bits/stdc++.h>
using namespace std;

int c,_;

long long gcd(int a,int b){
	int t=b;
	while(a){
		b=a;
		a=t%a;
		t=b;
	}
	return b;
}

long long lca(long long g,int a,int b){
	return g*(1LL*a/g)*(1LL*b/g);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c>>_;
	while(_--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<1LL*a*b<<'\n';
			continue;
		}
		long long ans=9e18;
		for(int x=0;x<=1000000;x++){
			long long g=gcd(a+x,b+x);
			ans=min(ans,lca(g,a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
