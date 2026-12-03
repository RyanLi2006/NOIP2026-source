#include<bits/stdc++.h>
using namespace std;
long long c;
long long t;
long long a;
long long b;
long long l;
long long r;
long long mid;
long long k;
long long z;
double db;
long long ans;
long long gcd(long long x,long long y){
	if(y==0){
		return x;
	}
	else{
		return gcd(y,x%y);
	}
	return 0;
}
int tp(){
	z=b/a;
	for(int i=z;i>=2;i--){
		double aa=a;
		double bb=b;
		double ii=i;
		db=(bb-aa*ii)/(ii-1);
		double db1=int(db);
		if(db==int(db1)){
			k=(b-a*i)/(i-1);
			b+=k;
			cout<<b<<endl;
			return 0;
		}
	}
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c;
	cin>>t;
	while(t--){
		cin>>a;
		cin>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<endl;
		}
		else if(a*2<=b){
			tp();
		}
		else{
			l=1;
			r=1000000001;
			while(l<r){
				mid=(l+r)/2;
				if(a*(mid+1)<=b*mid){
					r=mid;
				}
				else{
					l=mid+1;
				}
			}
			k=b*r-a*r-a;
			a+=k;
			b+=k;
			ans=a/gcd(a,b);
			ans*=b;
			cout<<ans<<endl;
		}
	}
	return 0;
}
