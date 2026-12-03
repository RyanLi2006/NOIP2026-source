#include<iostream>
#include<cstdio>
#include<algorithm>
//#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long cha;
		if(b>a){
			long long t=a;
			a=b;
			b=t;
		}
		if(b==1){
			cout<<a<<"\n";
			continue;
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		cha=a-b;
		if(cha<=b){
			long long ans=gcd(a,b);
			ans=(a/ans)*(b/ans)*ans;
			long long ans2=cha*(b/cha+1)*(b/cha+2);
			ans=min(ans,ans2);
			cout<<ans<<"\n";
		}
		else if(16<=c&&c<=18){
			cout<<2*cha<<"\n";
		}
		else{
			long long ans=2*cha;
			for(int i=1;i<=cha/b;i++){
				if(cha%i==0){
					ans=cha/i*(i+1);
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} 
