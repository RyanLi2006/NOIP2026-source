#include<iostream>
using namespace std;
long long c,t;
long long gcd(long long x,long long y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		long long m=a-b,ans=0x3f3f3f3f3f3f3f3f;
		for(int i=0;i<=m;i++){
			//long long d=(a+m-1)/m*m;
			//long long e=b+d-a;
			long long d=a+i,e=b+i;
			ans=min(d*e/gcd(d,a-b),ans);
			if(d%e==0) break;
		}
		cout<<ans<<endl;
	}
	return 0;
}
