#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long x,long long y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a%b==0||b%a==0)cout<<max(a,b)<<"\n";
		else{
			long long x=abs(a-b);
			long long minn=min(a,b);
			if(x<=minn){
				long long p=a*b/gcd(a,b);
				long long k=minn/x+1;
				p=min(p,k*x*(max(a,b)+k*x-minn)/gcd(k*x,max(a,b)+k*x-minn));
				cout<<p<<"\n";
			}
			else{
				long long ans=a*b/gcd(a,b);
				for(int i=1;i<=sqrt(x);i++){
					if(x%i==0){
						if(i>=minn){
							ans=min(i+x,ans);
						}
						else if(x/i>=minn){
							ans=min(ans,x/i+x);
						}
					}
				}
				cout<<ans<<"\n";
			}
		}
	}
	return 0;
}

