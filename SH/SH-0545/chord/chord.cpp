#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	return x*y/gcd(x,y);
}
bool prime(long long c){
	if(c<=1)return 0;
	if(c==2)return 1;
	if(c%2==0)return 0;
	for(int i=3;i*i<=c;i+=2){
		if(c%i==0)return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b,d,e;
		cin>>a>>b;
		if(a<b)swap(a,b);
		d=a-b;
		if(d==0||b==1){
			cout<<a<<"\n";
			continue;
		}
		if(d==1){
			cout<<lcm(a,b)<<"\n";
			continue;
		}
		e=(b/d)*d;
		while(e<b)e+=d;
		long long f=e-b;
		if(f<=1e6){
			long long ans=lcm(a,b);
			for(long long x=1;x<=f;x++){
				ans=min(ans,lcm(a+x,b+x));
			}
			cout<<ans<<"\n";
			continue;
		}
		if(d<=1e6){//is it right?
			long long ans=lcm(a,b);
			for(long long x=1;x<=d;x++){
				ans=min(ans,lcm(a+x,b+x));
			}
			cout<<ans<<"\n";
			continue;
		}
		if(prime(d)){//is it right?
			a+=f;b+=f;
			cout<<lcm(a,b)<<"\n";
			continue;
		}
		else{//not right
			a+=f;
			b+=f;
			cout<<lcm(a,b)<<"\n";
			continue;
		}
		//Can I got 90 pts?
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
