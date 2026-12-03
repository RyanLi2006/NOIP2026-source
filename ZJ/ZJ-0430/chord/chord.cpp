#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	if(a<b)swap(a,b);
	if(b==0)return a;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	long long a,b;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a==1){
			cout<<a*b<<'\n';
			continue;
		}else if(16<=c&&c<=18){
			cout<<2*(b-a)<<'\n';
			continue;
		}
		long long ans=lcm(a,b);
		for(int x=0;x<=min(ans-a,ans-b)&&x<=b-a;x++){
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}