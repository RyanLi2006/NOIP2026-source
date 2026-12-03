#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	while(a!=0){
		long long x=a;
		a=b%a;
		b=x;
	}
	return b; 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b,d,e;
	cin>>c>>t;
	while(t--){
		long long ans;
		cin>>a>>b;
		d=min(a,b);e=max(a,b);
		long long v=e-d;
		ans=a*b/gcd(a,b);
		if(e%d==0){
			cout<<e<<'\n';
			continue;
		}
		if(d/v==0){
			ans=2*v;
			for(int i=v/d;i>1;i--){
				if(v%i==0){
					ans=min(v/i*(i+1),ans);
					break;
				}
			}
		}	
		v-=(d%v);
		e+=v;d+=v;
		ans=min(ans,e*d/gcd(e,d));	
		cout<<ans<<'\n';
	}
	return 0;
} 
