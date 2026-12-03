#include<bits/stdc++.h>
using namespace std;
int n,c,t;
long long a,b,aa,bb,ans;
int e(long long a,long long b){
	if(b%a==0){
		return a;
	}else{
		e(b%a,a);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){cout<<b<<endl;continue;}
		if(a==1){cout<<b<<endl;continue;}
		long long s=b-a;
		bool z=0;
		for(int k=b/a;k>1;k--){
			if((b-a*k)%(k-1)==0){
				cout<<b+(b-a*k)/(k-1)<<endl;
				z=1;
				break;
			}
		}
		if(z==0)
		for(int j=a;j<=b;j++){
			if(s%j==0){
				cout<<j+s<<endl;
				z=1;
				break;
			}
		}
		if(z==0){
			aa=a/s;
			bb=b/s;
			if(aa*s<a){aa++;}
			if(bb*s<b){bb++;}
			a=aa*s;
			b=bb*s;
			ans=e(a,b);
			ans=a/ans*b;
			cout<<ans<<endl; 
		}
	}
	return 0;
}
