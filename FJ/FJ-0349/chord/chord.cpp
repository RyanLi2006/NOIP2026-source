#include<bits/stdc++.h>
using namespace std;
const long long M=1e9;
long long gcd_(long long x,long long y){
	if(x==0){
		return y;
	}else{
		return gcd_(y%x,x);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		unsigned long long ans=0;
		long long t=0;
		long long cha=b-a;
		ans=(a/gcd_(a,b));
		ans*=b;
		while((b%a != cha) && (b%a != 0)){
			t=b%a;
			t/=gcd_(t,cha);
			a+=t;
			b+=t;
			unsigned long long nowans;
			nowans=(a/gcd_(a,b));
			nowans*=b;
			ans=min(ans,nowans);
		}
		cout<<ans<<endl;
	}
	return 0;
}
