#include<iostream>
using namespace std;
long long c,T,a,b,C,ans;
long long gcd(long long a,long long b){return ((b==0)?a:gcd(b,a%b));}
long long calc(long long a,long long b,long long p){
	long long x=(a+p-1)/p,y=(b+p-1)/p*p;
	return x*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;ans=a*b/gcd(a,b);
		if(a>b)swap(a,b);
		C=b-a;
		for(long long i=1;i*i<=C;i++)if(C%i==0)ans=min(ans,min(calc(a,b,i),calc(a,b,C/i)));
		cout<<ans<<"\n";
	}
	return 0;
}
