#include<iostream>
#include<cstdio>
using namespace std;
long long c,T;
long long gcdd(long long a,long long b){
	if(b==0) return a;
	return gcdd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
//	cout<<gcdd(12,18)<<"\n";
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		else{
			long long ans=1e18;
			if(a<b) swap(a,b);
			long long dif=(a-b);
			for(int i=1;i*i<=dif;i++){
				if(dif%i==0){
					long long x=(i-(a%i))%i;
					ans=min(ans,(a+x)*(b+x)/gcdd(a-b,b+x));
				//	if(ans==(a+x)*(b+x)/gcdd(a-b,b+x)) cout<<a+x<<' '<<a-b<<" "<<b+x<<" "<<gcdd(a-b,b+x)<<" "<<i<<" "<<x<<' '<<(a+x)*(b+x)/gcdd(a-b,b+x)<<"\n";
					long long j=dif/i;
					x=(j-(a%j))%j;
					ans=min(ans,(a+x)*(b+x)/gcdd(a-b,b+x));
				//	if(ans==(a+x)*(b+x)/gcdd(a-b,b+x)) cout<<a+x<<' '<<a-b<<" "<<b+x<<" "<<gcdd(a-b,b+x)<<" "<<i<<" "<<x<<' '<<(a+x)*(b+x)/gcdd(a-b,b+x)<<"\n";
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} 
