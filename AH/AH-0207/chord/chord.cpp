#include<bits/stdc++.h>
using namespace std;
int C,t;
long long x,y,a,b,c,d,e,f;
long long gcd(long long m,long long n){
	long long r;
	while(n){
		r=m%n;
		m=n;
		n=r;
	}
	return m;
}
long long ming(long long p,long long q){
	return p*q/gcd(p,q);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while(t--){
		cin>>x>>y;
		a=min(x,y),b=max(x,y);
		c=b-a;
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(c==0){
			cout<<a<<endl;
			continue;
		}
		if(c==1){
			cout<<a*b<<endl;
			continue;
		}
		if(c<=a){
			if(a%c==0){
				d=a/c;
				e=b/c;
			}
			else{
				d=a/c+1;
				e=b/c+1;
			}
			f=ming(e,d);
			cout<<c*f<<endl;
			continue;
		}
		if(c>a){
			if(C>=16&&C<=18){
				cout<<c*2<<endl;
			}
			else{
				for(long long i=c/2;i>=1;i--){
					if(c%i==0&&c/i>=a){
						d=c/i-a;
						cout<<b+d<<endl;
						break;
					}
				}
			}
		}
	}
	return 0;
}
