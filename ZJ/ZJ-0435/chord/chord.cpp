#include <bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;
bool is_prime(int x){
	for(int i=2;i<=sqrt(x);i++){
		if(x%i==0)return false;
	}
	return true;
}
int main(void){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b*1ll<<"\n";
			continue;
		}
		if(is_prime(abs(a-b))||abs(a-b)<=min(a,b)){
			long long x=abs(a-b),k1=a/x+(a%x>0),k2=b/x+(b%x>0),k=max(k1,k2);
			cout<<1ll*x*k*(k-1)<<"\n";
			continue;
		}
		/*if(abs(a-b)<=10005){
			long long x=abs(a-b),k1=a/x+(a%x>0),k2=b/x+(b%x>0),k=max(k1,k2);
			long long now=k*x-max(a,b);
			long long ans=1e18;
			for(int i=0;i<=now;i++)ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i)*1ll);
			cout<<ans<<"\n";
			continue;	
		}*/
		if(min(a,b)<=abs(a-b)){
			long long ans=1e18;
			long long x=abs(a-b),lw=min(a,b),mx=max(a,b);
			for(int i=1;i<=sqrt(x);i++){
				if(x%i!=0)continue;
				long long j=x/i;
				if(j>=lw&&(i+1)*j*1ll>=mx){
					ans=min(ans,(i+1)*j*1ll);
				}
				if(i>=lw&&(j+1)*i*1ll>=mx){
					ans=min(ans,(j+1)*i*1ll);
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
