#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,k,x;
long long gcd(long long a,long long b){
	long long ans=1,i=2;
	if(a>b) swap(a,b);
	if(b%a==0) return a;
	while(a!=1){       
		while(a%i==0){
			if(b%i==0){
				ans*=i;	
				b/=i;
			}
			a/=i;
		}
		i++;
	}
	return ans;
}
bool isp(long long k){
	if(k<2)return 0;
	for(int i=2;i<=k/i;i++)
		if(k%i==0) return 0;
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);  //a小b大
		k=b-a;
		long long z=gcd(a,b),aa=a/z,bb=b/z;
		//b-a==1;
		if(bb-aa==1)cout<<a*b<<endl;
		//是倍数关系
		else if(b%a==0) cout<<b<<endl;
	
		else if(k>=1e4&&isp(k)){
			if(a<=k){
				x=k-a;	
				cout<<b+x<<endl;
			}
			else{
				for(long long i=1; ;i++){
					if(k*i>=a){
						x=k*i-a;
						break;
					}
				}
				a+=x,b+=x;
				z=gcd(a,b);
				cout<<a*b/z<<endl;
			}
		} 
		else if(a<=k){
			for(long long i=a;i<=k;i++){
				if(k%i==0){
					x=i-a;
					break;	
				}
			}
			cout<<b+x<<endl;
		}
		else{
			for(long long i=a; ;i++){
				if(i%k==0){
					x=i-a;
					break;	
				}
			}
			a+=x,b+=x;
			z=gcd(a,b);
			cout<<a*b/z<<endl;
		}
	}	
}
