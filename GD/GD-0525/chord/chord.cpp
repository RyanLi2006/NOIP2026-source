#include<bits/stdc++.h>
using namespace std;
long long int c,t,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		long long c=b-a;
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		if(c==1){
			cout<<a*b<<"\n";
			continue;
		}	
		if(c==0){
			cout<<a<<"\n";
			continue;
		}
		if(c<a){
			if(a%c!=0&&b%c!=0){
				a=c*(a/c+1);
				b=c*(b/c+1);
			}
			cout<<a*b/__gcd(a,b)<<"\n";
			continue;
		}
		for(int i=sqrt(c);i>=2;i--){
			while(c%i==0&&c/i>a){
				c/=i;
			}
		}
		cout<<(b+c-a)*(c)/(__gcd(b+c-a,c))<<"\n"; 
	} 
} 
