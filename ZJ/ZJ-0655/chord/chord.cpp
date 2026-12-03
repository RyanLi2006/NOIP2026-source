#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long x,long long y){
	while(x){
		long long z=y%x;
		y=x;
		x=z;
	}
	return y;
}
void solve(long long a,long long b){
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a+1==b){
		cout<<a*b<<endl;
	}
	long long ans=a*b/gcd(a,b);
	for(int k=1;a+k<=ans;k++){
		long long c=(a+k)*(b+k)/gcd(a+k,b+k);
		if(c<ans)ans=c;
	}
	cout<<ans<<endl;
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		solve(a,b);
	}
	return 0;
}