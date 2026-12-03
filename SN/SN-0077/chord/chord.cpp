#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,d;
long long l,r;
long long ans;
long long lcm(long long a,long long b){
	return 1ll*a*b/(__gcd(a,b));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans= 2e18 + 10;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if((a+1)==b){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==1){
			cout<<b<<'\n';
			continue; 
		}
		if(c>=16 && c<=18){
			d=b-a;
			if(a%d==0){
				cout<<lcm(a,b)<<'\n';
				continue;
			}
			b+=(d-a%d);
			a+=(d-a%d);
			cout<<lcm(a,b)<<'\n';
			continue;
		}
		d=b-a;
		ans=lcm(a,b);
		for(int i=1;i<=d;i++){
			a++;
			b++;
			ans=min(ans,lcm(a,b));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
