#include<bits/stdc++.h>

using namespace std;
long long a,b;
int t,c;
int gcd(long long a,long long b){
	int aa=min(a,b);
	int bb=max(a,b);
	if(bb%aa==0) return aa;
	else{
		gcd(aa,bb%aa);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		
		long long ans=0x3f3f3f3f;
		for(long long i=0;i<=100000;i++){
			long long aa=a+i;
			long long bb=b+i;
			long long t=(aa*bb)/gcd(aa,bb);
			ans=min(ans,t);
		}
		
		cout<<ans<<endl;
		
	}
	
	return 0;
}
