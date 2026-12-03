#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(a==0)return b;
	return gcd(b%a,a);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int deta=abs(a-b);
		if(deta==0){
			cout<<a<<'\n';
			continue;
		}
		if(c<=9||deta<=1e6){
			int ans=a*b/gcd(a,b);
			for(int i=2;i<=deta;i++){
				if(deta%i==0){
					int c=a%i,x=i-c;
					ans=min(ans,(a+x)/i*(b+x));
				}
			}
			cout<<ans<<'\n';
		}
		else if(c<=12||deta==1){
			cout<<a*b<<'\n';
		}
		else if(c<=18){
			int ans=a*b,c=a%deta,x=deta-c;
			ans=min(ans,(a+x)/deta*(b+x));
			cout<<ans<<'\n';
		}
	}
} 
