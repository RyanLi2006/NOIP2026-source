#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
inline int lcm(int a,int b){
	int t=gcd(a,b);
	return a*b/t;
}
inline int get(int ks,int x){
	return ks/(ks/x);
}
inline int qmx_orz(int x,int a,int b){
	int t=ceil(a*1.0/x)*x-a;
	return  lcm(a+t,b+t);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(b>a) swap(b,a);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		if(a==b+1){
			cout<<a*b<<'\n';
			continue;
		}
		int ans=lcm(a,b);
		int cha=a-b;
		if(cha>=b){
			ans=min(ans,lcm(a+get(cha,b)-b,get(cha,b)));
		}
		ans=min(ans,qmx_orz(cha,a,b));
		cout<<ans<<'\n';
	}
	return 0;
}

