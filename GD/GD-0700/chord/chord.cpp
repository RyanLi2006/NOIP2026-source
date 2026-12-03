#include<bits/stdc++.h>
using namespace std;
void op(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
void work(){
	long long a,b;
	cin>>a>>b;
	if(a==b){
		cout<<b;
		return;
	}
	if(b>a)swap(a,b);
	long long c=a-b;
	long long js=1;
	while(c%10==0&&a%10==0&&b%10==0){
		a/=10;
		b/=10;
		c/=10;
		js*=10;
	}
	long long l=1,r=1e9,ans=(a*b)/__gcd(a,b);
	if(__gcd(a,b)==1&&c==1){
		cout<<ans*js;
		return;
	}
	long long cnt=1e18;
	for(long long i=2;i<=sqrt(c);i++){
		if(!(c%i)){
			long long cc=c/i;
			if(cc>=b)cnt=min(cc,cnt);
			if(i>=b)cnt=min(i,cnt);
		}
	}
	if(cnt!=1e18)c=cnt;
	while(l<=r){
		long long mid=(l+r)>>1;
		if(mid*c>=a){
			ans=min(mid*c,ans);
			r=mid-1;
		}else l=mid+1;
	}
	cout<<ans*js;
}
int main(){
	op();
	long long C,T;
	cin>>C>>T;
	while(T--){
		work();
		cout<<"\n";
	}
	return 0;
}
