#include<bits/stdc++.h>
using namespace std;
int T,c;
long long a,b;
long long gcd(long long a,long long b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long d=b-a;
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		long long ca=0,cb=0;
		if(a%d) ca=1;
		if(b%d) cb=1;
		ca+=a/d,cb+=b/d;
		if(d<=1e6){
			long long ans=ca*cb*d;
			for(int i=a;i<=b;i++){
				long long k=i-a;
				long long kk=b+k;
				long long pp=gcd(i,kk);
				ans=min(ans,1LL*i*kk/pp);
			}
			cout<<ans<<"\n";
			continue;
		}
		cout<<ca*cb*d<<"\n";
	}
	
	return 0;
} 
