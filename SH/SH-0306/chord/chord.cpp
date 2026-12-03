#include <bits/stdc++.h>
using namespace std;
long long a,b,c,t;
long long max(long long a,long long b){
	if(a>b) return a;
	else return b;
}
long long min(long long a,long long b){
	if(a<b) return a;
	else return b;
}
long long gcd(long long a,long long b){
	if(a%b==0) return b;
	else return gcd(max(a-b,b),min(a-b,b));
 }
 long long gdc(long long a,long long b){
 	long long p=a-b*((a-a%b)/b);
	 return p;
 }
 bool ab(long long a){
 	int x=1;
 	for(int i=2;i*i<a;i++) {
 		if(a%i==0) {
 			x=0;	
			break;
		}
	}
	 return x;
 }
 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int n=0;n<t;n++){
		cin>>a>>b;
		if(a==b) {cout<<a<<endl;}
		else if(a>b){
			long long cha=1;
			long long ans=1;
			while(true){
				long long q=gcd(a,b);
				a=a/q;
				b=b/q;
				ans*=q;
				if(a-b==1) {
					a=a*b;
					break;
				}
				if(a%b==0) break;
				if(ab(a-b)&&a-2*b>0){
					long long x=b;
					long long w=a; 
					b=w-x;
					a=2*w-2*x;
					break;
				}
				a++;b++;
			}
			cout<<ans*a<<endl;
		} else{
			long long cha=1;
			long long ans=1;
			while(true){
				long long q=gcd(b,a);
				a=a/q;
				b=b/q;
				ans*=q;
				if(b-a==1) {b=b*a;
					break;
				}
				if(b%a==0) break;
				if(ab(b-a)&&b-2*a>0){
					long long x=a;
					long long w=b; 
					a=w-x;
					b=2*w-2*x;
					break;
				}
				a++;b++;
			}
			cout<<ans*b<<endl;
		}
	}
	return 0;
} 
