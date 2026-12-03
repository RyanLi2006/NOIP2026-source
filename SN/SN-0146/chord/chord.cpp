#include<bits/stdc++.h>
using namespace std;

long long check(long long a,long long b) {
	long long a1=min(a,b);
	long long a2=max(a,b);
	for(long long i=(a2/a1)*a1;i<=a*b;i+=a1){
		if(i%a2==0){
			return i;
		}
	}	
}
long long C,T;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--) {
		long long a,b;
		cin>>a>>b;
		if(a==b) {
			cout<<a<<endl;
			continue;
		}
		if(b%a==0) {
			cout<<b<<endl;
			continue;
		}
		if(a%b==0) {
			cout<<a<<endl;
			continue;
		}
		if(a-b==1||a-b==-1) {
			cout<<a*b<<endl;
			continue;
		}
		long long ans=a*b;
		for(long long i=0;i*i<=ans;i++){
			if(check(a+i,b+i)<ans){
				ans=check(a+i,b+i);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
