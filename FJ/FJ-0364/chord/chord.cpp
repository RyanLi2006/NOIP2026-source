#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long c,t,a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			long long t=a;
			a=b;
			b=t;
		}
		if(a==b) cout<<b<<endl;
		else{
			long long ans=1e18;
			for(long long i = 1;i<=sqrt(b-a);i++){
				if((b-a)%i==0){
					long long d=(b/i+1)*i;
					if(b%i==0) d=b;
					long long c=d-b;
					if(ans>(a+c)*(b+c)/i){
						ans=(a+c)*(b+c)/i;
			//			cout<<d<<" "<<c<<" "<<i<<endl;
					}
					i=(b-a)/i;
					d=(b/i+1)*i;
					if(b%i==0) d=b;
					c=d-b;
					if(ans>(a+c)*(b+c)/i){
						ans=(a+c)*(b+c)/i;
			//			cout<<d<<" "<<c<<" "<<i<<endl;
					}
					
					i=(b-a)/i;
				}
			}cout<<ans<<endl;
		}
	}
}

