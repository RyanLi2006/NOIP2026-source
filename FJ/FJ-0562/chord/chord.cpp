#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long check(long long x){
	long long p=(a+x-1)/x;
	long long q=(b+x-1)/x;
	long long zx=p*x-a;
	long long zy=q*x-b;
	if(abs(zx-zy)%x!=0){
		return LONG_LONG_MAX;
	}
	else{
		if(zx<zy){
			p+=(zy-zx)/x;
		}
		else{
			q+=(zx-zy)/x;
		}
//		cout<<x<<" "<<p<<" "<<q<<endl;
		long long qwq=p*x-a;
		if(__gcd(p*x,q*x)!=x){
			return LONG_LONG_MAX;
		}
		else{
			return x*q*p;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		long long c=a-b;
		long long ans=LONG_LONG_MAX;
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
//				cout<<i<<" "<<check(i)<<endl;
//				cout<<c/i<<" "<<check(c/i)<<endl;
				ans=min(ans,check(i));
				ans=min(ans,check(c/i));
			}
		}
		cout<<ans<<endl;
	}
} 
/*

a+x=gq

b+x=gp

g=gcd(a+x,b+x)

gt=gqgp



//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
freopen("chord.in","r",stdout);
freopen("chord.out","w",stdin);
freopen("chord.in","R",stdin);
freopen("chord.out","W",stdout);
freopen("chord.in","w",stdin);
freopen("chord.out","r",stdout);
freopen("chrod.in","r",stdin);
freopen("chrod.out","w",stdout);
//freopen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);
*/
