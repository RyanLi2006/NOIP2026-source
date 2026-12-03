#include<bits/stdc++.h>
using namespace std;

unsigned long long gcd(unsigned long long a,unsigned long long b){
	if(b%a==0) return b;
	unsigned long long bei=1;
	for(unsigned long long i=2;i<=a;i++){
		while(a%i==0&&b%i==0){
			bei=bei*i;
			a/=i,b/=i;
		}
	}
	return a*b*bei;
	
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	unsigned long long c,t;
	cin>>c>>t;
	while(t--){
		unsigned long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		unsigned long long minn=1e9+10;
		

		for(unsigned long long i=1;i<=b-a;i++){
			unsigned long long x=gcd(a+i,b+i);
			minn=min(minn,x);
		}
		
		cout<<minn<<endl;
	}
	
	return 0;
}
