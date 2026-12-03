#include<bits/stdc++.h>
using namespace std;
const long long INF=0x3f3f3f3f3f3f3f3fLL;
// LONG_LONG_MAX;

long long gcd(long long x,long long y){
	if(y%x!=0){
		return gcd(y%x,x);
	}
	return x;
}

long long lcm(long long x,long long y){
	long long g=gcd(x,y);
	return (x*y)/g;
}

// chord force;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);

	long long c,t,a,b,ans=INF;
	cin>>c>>t;
	if(c<=15){
		while(t--){
		ans=INF;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		for(long long i=0;i<=abs(a-b);i++){
			long long check=lcm(a+i,b+i);
			ans=min(ans,check);
		}
		cout<<ans<<'\n';
	}
	}
	else{
		while(t--){
		ans=INF;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)swap(a,b);
		for(long long i=0;i<=abs(a-b);i++){
			if(gcd(a+i,b+i)==1)continue;
			long long check=lcm(a+i,b+i);
			ans=min(ans,check);
			if(check>ans*200)break;
		}
		cout<<ans<<'\n';
	}
	}
	return 0;
}