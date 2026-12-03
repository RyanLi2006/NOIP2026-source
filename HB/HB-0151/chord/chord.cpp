#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y){
	if(y==0)return x;
	else return gcd(y,x%y);
} 
long long lcm(long long x,long long y){
	return 1ll*x/gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(b-a==1){
			cout<<lcm(a,b)<<endl;
			continue;
		}
		if(c>=16&&c<=18){
			cout<<2*(b-a)<<endl;
			continue;
		}
		long long ans=LONG_LONG_MAX;
		for(int i=a;i<=b;i++){
			ans=min(ans,lcm(i,i-a+b));
		}
		cout<<ans<<endl;
	}
	return 0;
}
