#include<bits/stdc++.h>
using namespace std;
int c,t,a,b,d;
long long ans;
int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}
long long lcm(int a,int b){
	return 1ll*a/gcd(a,b)*b;
}
long long work(int x){
	ans=min(ans,lcm((a+x-1)/x*x,(b+x-1)/x*x));
}
int main(){
	ios::sync_with_stdio(false),cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int ti=0;ti<t;ti++){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		d=abs(a-b),ans=1e18;
		for(int x=1;x*x<=d;x++)
			if(d%x==0)work(x),work(d/x);
		cout<<ans<<"\n";
	}
	return 0;
}
