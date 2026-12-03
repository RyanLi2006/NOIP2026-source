#include<bits/stdc++.h>
using namespace std;
long long Gcd(long a,long b){
		if(a%b==0)return b;
		return Gcd(b,a%b);
}
bool check(long long k){
		if(k<=1)return 0;
		for(int i=2;i<=sqrt(k);i++){
				if(k%i==0)return 0;	
		}
		return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		long long x=a-b,ans;
		if(x==1){
			ans=a*b;cout<<ans<<endl;
		}else {
			if(a==b)cout<<a<<endl;
			else if(a%b==0)cout<<a<<endl;
			else if(check(x)==1){
				long long T=b/x,l=x*(T+1),r=x*(T+2);
				ans=r*l/Gcd(r,l);cout<<ans<<endl;
			}
		}
		
	}
	return 0;
}
