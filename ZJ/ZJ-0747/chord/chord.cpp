#include<bits/stdc++.h>
using namespace std;
#define int long long
int T,rp;
int a,b,c,x;
int ans=1e18;
int gcd(int u,int v){
	if(v==0) return u;
	return gcd(v,u%v);
}
int lcm(int u,int v){
	return u/gcd(u,v)*v;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>rp>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b) swap(a,b);
		c=a-b;
		x=a%c;
		if(x==0){
			cout<<lcm(a,b)<<endl;
			continue;
		}
		ans=1e18;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				if(i>=x) ans=min(ans,lcm(a+i-x,b+i-x));
				if(c/i>=x) ans=min(ans,lcm(a+c/i-x,b+c/i-x));
			}
		}
		cout<<ans<<endl;
	}
	rp++;
	return 0;
}
