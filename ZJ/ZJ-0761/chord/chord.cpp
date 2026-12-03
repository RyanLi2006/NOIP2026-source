#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);
		long long d=gcd(a,b),q=b/d,p=(a-b)/d,ans=1ll*a*b/d;
		for(long long i=1;i*i<=p;i++){
			if(p%i==0){
				long long qk=p/i,k=qk-q,x=k*d;
				if(k<0)continue;
				ans=min(ans,1ll*(a+x)*(b+x)/(d*qk));
				qk=i;
				k=qk-q;
				if(k<0)continue;
				x=k*d;
				ans=min(ans,1ll*(a+x)*(b+x)/(d*qk));
			}
		}
		long long k=p-q;
		if(k<0)k+=((abs(k)+p-1)/p)*p;
		long long x=k*d;
		cout<<min(ans,1ll*(a+x)*(b+x)/(d*p))<<'\n';
	}
	return 0;
}
