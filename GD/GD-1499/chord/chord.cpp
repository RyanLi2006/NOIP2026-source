#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b) return gcd(b,a%b);
	return a;
}
signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T;
	cin>>c>>T;
	while(T--){
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<endl;
		}else if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<endl;
		}else if(a<=1e3 && b<=1e3){
			int ans=INT_MAX;
			for(int i=0;i<1e6;i++){
				int x=gcd(a+i,b+i);
				if(ans>=(a+i)/x*((b+i)/x)*x) ans=(a+i)/x*((b+i)/x)*x;
			}
			cout<<ans<<endl;	
		}else if(abs(a-b)<=1e4){
			int x=gcd(a,b);
			int ans=a/x*(b/x)*x;
			for(int i=1;i<=abs(a-b);i++){
				if(abs(a-b)%i!=0) continue;
				int y=i,x=gcd((a+y-a%y),(b+y-b%y));
				ans=min(ans,(a+y-a%y)/x*((b+y-b%y)/x)*x);
			}
			cout<<ans<<endl;
		}else{
			int y=abs(a-b),x=gcd((a+y-a%y),(b+y-b%y));
			cout<<(a+y-a%y)/x*((b+y-b%y)/x)*x<<endl;
		}
	}
	
	return 0;
} 
