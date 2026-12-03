#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
	int cnt=1;
	for(long long i=2;i<=min(a,b);i++){
		if(a%i==0&&b%i==0){
			cnt*=i;
		}
	}
	return cnt;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a==1||b==1){
			cout<<a*b<<endl;
			continue;
		}else if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<endl;
			continue;
		}else if(max(a,b)-min(a,b)==1){
			cout<<a*b<<endl;
			continue;
		}
		long long ans=a*b/gcd(a,b);
		for(long long j=1;j<=max(a,b);j++){
			if(max(a+j,b+j)%min(a+j,b+j)==0){
				ans=max(a+j,b+j);
				break;
			}
			ans=min(ans,(a+j)*(b+j)/gcd(a+j,b+j));
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
