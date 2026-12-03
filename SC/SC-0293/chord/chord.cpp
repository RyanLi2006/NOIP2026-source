#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long check(long long num){
	for(int i=sqrt(num);i>=1;i--){
		if(num%i!=0){
			continue;
		}
		long long x=num/i;
		if(x>=b){
			return x;
		}
	}
}
long long pan(long long num){
	long long l=1,r=1e9;
	long long mid=l+(r-l)/2;
	long long ans=1;
	while(l<=r){
		mid=l+(r-l)/2;
		if(num*mid>=b){
			r=mid-1;
			ans=mid;
		}else{
			l=mid+1;
		}
	}
	return ans;
}
long long gcd(long long i,long long j){
	if(j==0){
		return i;
	}
	return gcd(j,i%j);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		long long cha=a-b;
		if(cha<b){
			long long z=pan(cha);
			long long zhi=z*cha;
			long long zhi2=z*cha-b+a;
			cout<<zhi*zhi2/gcd(zhi,zhi2)<<"\n";
			continue;
		}
		long long y=check(cha)-b;
		cout<<a+y<<"\n";
	
	}
	return 0;
}