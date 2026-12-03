#include <bits/stdc++.h>
using namespace std;

const unsigned long long  N=10000007;
unsigned long long  c,t;
unsigned long long _gcd(unsigned long long a,unsigned long long b){
	if(a<b){
		swap(a,b);
	}
	if(a==0){
		return b;
	}
	if(b==0){
		return a;
	}
	return _gcd(a%b,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		unsigned long long  a,b;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		unsigned long long t=_gcd(a,b);
		if(a/t==b/t+1){
			cout<<a/t*b<<endl;
			continue;
		} 
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a==b+1){
			cout<<a*b<<endl;
			continue; 
		} 
		unsigned long long  k=a*1.0/b;
		//cout<<"k="<<k<<endl;
		if(k>=2){
			while((a-k*b)%(k-1)!=0){
				k--;
			}
			//cout<<"k="<<k<<endl;
			cout<<(a-k*b)/(k-1)+a<<endl;
		} else {
			unsigned long long  l=a-b;
			a=((a/l)+1)*l;
			b=((b/l)+1)*l;
			cout<<a<<endl;
		} 
	}
} 
