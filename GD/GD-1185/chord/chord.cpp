#include<iostream>
using namespace std;
int c,t;
long long a,b,d,aa,bb;
long long gcd(long long x,long long y){
	while(y){
		x%=y;
		swap(x,y);
	}
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		d=a*b/gcd(a,b);
		for(int i=1;i<=(b-a)/i;i++){
			if((b-a)%i)continue;
			aa=(a+i-1)/i*i;bb=(b+i-1)/i*i;
			d=min(d,aa/gcd(aa,bb)*bb);
			aa=(a+(b-a)/i-1)/((b-a)/i)*((b-a)/i);
			bb=(b+(b-a)/i-1)/((b-a)/i)*((b-a)/i);
			d=min(d,aa/gcd(aa,bb)*bb);
		}
		cout<<d<<'\n';
	}
	return 0;
}
