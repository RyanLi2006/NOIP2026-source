#include<bits/stdc++.h>
using namespace std;
int c,t;
int gcd(long long x,long long y){
	if(x==0) return y;
	return gcd(min(y%x,x),max(y%x,x));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		long long a,b,p,q;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<endl;
		}
		else if(b-a>=a&&(b-a)%a!=0){
			q=(b-a)/a;
			for(int i=q;i>=1;i--){
				if((b-a)%i==0){
					p=(b-a)/i-a;
					break;
				}
			}
			cout<<(a+p)*(b+p)/gcd(a+p,b+p)<<endl;
		}
		else if(a>=b-a&&a%(b-a)!=0){
			q=a/(b-a);
			p=(b-a)*(q+1)-a;
			cout<<(a+p)*(b+p)/gcd(a+p,b+p)<<endl;
		}
		else if(b-a>=a&&(b-a)%a==0){
			cout<<b<<endl;
		}
		else if(a>=b-a&&a%(b-a)==0){
			cout<<b*a/gcd(a,b)<<endl;
		}
	}
	return 0;
}
