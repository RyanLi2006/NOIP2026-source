#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	else{
		return gcd(b,a%b);
	}
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b; 
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		long long c=b-a;
		long long ans=lcm(a,b);
		if((a%c==0)||(c%a==0)){
			cout<<ans<<endl;
			continue;
		}
		if(c<=10000){
			for(long long x=1;x<=c;x++){
				if(lcm(a+x,b+x)<ans){
					ans=lcm(a+x,b+x);
				}
			}
			cout<<ans<<endl;
		}
		else{
			long long tmp1=((a/c)+1)*c;
			if(c>a&&c%(c/a)==0){
				tmp1=min(tmp1,c/(c/a));
			}
			long long tmp2=tmp1+c;
			ans=lcm(tmp1,tmp2);
			cout<<ans<<endl;
		}
	}
	return 0;
}
