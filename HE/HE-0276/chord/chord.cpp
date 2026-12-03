#include<bits/stdc++.h>
#define var long long
using namespace std;
long long c,T,a,b;
var gcd(var a,var b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<b<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		var t=b-a,ans=a*b/gcd(a,b);
		for(var i=1;i*i<=t;i++){
			if(t%i!=0) continue;
			var g=t/i,k=ceil((double)a/g);
			var resx=k*g-a;
			ans=min((b+resx)*k,ans);
			
			g=i,k=ceil((double)a/g);
			resx=k*g-a;
			ans=min((b+resx)*k,ans);
		}
		cout<<ans<<endl;
	}
	
	
//	if(b>=2*a){
//			var t=b-a,x=b-a;
//			for(var i=1;i*i<=t;i++){
//				if(t%i==0&&i-a>=0){
//					x=min(i-a,x);
//				} 
//				if(t%i==0&&t/i-a>=0){
//					x=min(t/i-a,x);
//				} 
//			}
//			cout<<b+x<<endl;
//		}else{
//			if(a<b) swap(a,b);
//			cout<<a*b/gcd(a,b)<<endl;
//		}
	return 0;
}
